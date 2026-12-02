"""Depth-first and breadth-first binary tree traversals."""

from collections import deque


def preorder(node):
    """DFS: root, left, right."""
    if node is None:
        return
    print(node.value, end=" ")
    preorder(node.left)
    preorder(node.right)


def inorder(node):
    """DFS: left, root, right."""
    if node is None:
        return
    inorder(node.left)
    print(node.value, end=" ")
    inorder(node.right)


def postorder(node):
    """DFS: left, right, root."""
    if node is None:
        return
    postorder(node.left)
    postorder(node.right)
    print(node.value, end=" ")


def bfs(root):
    """Level-order traversal using a queue (FIFO)."""
    if root is None:
        return

    queue = deque([root])
    while queue:
        node = queue.popleft()
        print(node.value, end=" ")
        if node.left is not None:
            queue.append(node.left)
        if node.right is not None:
            queue.append(node.right)
