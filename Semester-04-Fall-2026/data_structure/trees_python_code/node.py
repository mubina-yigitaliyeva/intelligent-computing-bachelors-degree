"""Binary tree node class."""


class Node:
    """A binary-tree node with a value and two child references."""

    def __init__(self, value):
        self.value = value
        self.left = None
        self.right = None

    @property
    def data(self):
        """Compatibility with slide examples using node.data."""
        return self.value