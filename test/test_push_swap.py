"""Runs push_swap, follows its actions and checks that the numbers end up sorted.

Usage: make test
"""

import itertools
import pathlib
import random
import subprocess
from collections import deque

PROGRAM = pathlib.Path(__file__).parent.parent / "push_swap"
INVALID_ARGUMENTS = [
    [""],
    ["-"],
    ["3", "+", "1"],
    ["1a"],
    ["3 2"],
    ["0", "3", "0"],
    ["2147483648"],
    ["-2147483649"],
]
MAX_ACTIONS = {2: 1, 3: 2, 4: 8, 5: 12}
RANDOM_LISTS = 20


def run(arguments):
    return subprocess.run([PROGRAM, *map(str, arguments)], capture_output=True, text=True, timeout=10)


def swap(stack):
    stack[0], stack[1] = stack[1], stack[0]


def apply_actions(numbers, actions):
    """Returns both stacks after the actions."""
    a, b = deque(numbers), deque()
    effects = {
        "sa": lambda: swap(a),
        "pa": lambda: a.appendleft(b.popleft()),
        "pb": lambda: b.appendleft(a.popleft()),
        "ra": lambda: a.rotate(-1),
        "rb": lambda: b.rotate(-1),
        "rra": lambda: a.rotate(1),
        "rrb": lambda: b.rotate(1),
    }
    for action in actions:
        effects[action]()
    return list(a), list(b)


def count_actions(numbers):
    """Checks the result for some numbers and returns how many actions it has needed."""
    result = run(numbers)
    actions = result.stdout.split()
    assert result.returncode == 0 and not result.stderr, numbers
    assert apply_actions(numbers, actions) == (sorted(numbers), []), numbers
    return len(actions)


def test_arguments():
    assert run([]).stdout == ""
    for arguments in INVALID_ARGUMENTS:
        result = run(arguments)
        assert (result.stdout, result.stderr) == ("", "Error\n"), arguments
    assert count_actions([2147483647, -2147483648]) == 1
    assert count_actions(range(100)) == 0
    print("Arguments: OK")


def test_every_order():
    for size, max_actions in MAX_ACTIONS.items():
        largest = max(count_actions(order) for order in itertools.permutations(range(size)))
        assert largest <= max_actions, f"{largest} actions for {size} numbers"
        print(f"Every order of {size} numbers: OK, {largest} actions at most")


def test_random_lists(size):
    counts = [count_actions(random.sample(range(-(2**31), 2**31), size)) for _ in range(RANDOM_LISTS)]
    print(f"{RANDOM_LISTS} lists of {size} numbers: OK, {sum(counts) // RANDOM_LISTS} actions on average")


if __name__ == "__main__":
    test_arguments()
    test_every_order()
    for size in (6, 100, 500):
        test_random_lists(size)
