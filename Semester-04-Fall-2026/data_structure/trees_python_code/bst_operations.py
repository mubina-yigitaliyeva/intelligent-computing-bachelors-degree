"""Counting nodes and basic binary search tree operations."""

from node import Node


def count_nodes(node):
    """Count all nodes in a binary tree."""
    if node is None:
        return 0
    return 1 + count_nodes(node.left) + count_nodes(node.right)


def bst_insert(root, value):
    """Insert value into BST; ignore duplicate values."""
    if root is None:
        return Node(value)
    if value < root.value:
        root.left = bst_insert(root.left, value)
    elif value > root.value:
        root.right = bst_insert(root.right, value)
    return root


def bst_search(root, value):
    """Find a node with value, or return None."""
    while root is not None:
        if value == root.value:
            return root
        if value < root.value:
            root = root.left
        else:
            root = root.right
    return None


def bst_delete(root, value):
    """Delete value from a BST, handling 0, 1, or 2 children."""
    if root is None:
        return None

    if value < root.value:
        root.left = bst_delete(root.left, value)
    elif value > root.value:
        root.right = bst_delete(root.right, value)
    else:
        if root.left is None:
            return root.right
        if root.right is None:
            return root.left

        # Two children: use the smallest node in the right subtree.
        successor = root.right
        while successor.left is not None:
            successor = successor.left
        root.value = successor.value
        root.right = bst_delete(root.right, successor.value)

    return root