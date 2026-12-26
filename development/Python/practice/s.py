#!/bin/python3

import socket

HOST = '127.0.0.1'
PORT = 999

s = socket.socket(socket.AF_INET, socket.SOCK_STREAM) # AF_INET = IPv4, SOCK_STREAM = TCP (HOST, PORT)

try:
    s.connect((HOST, PORT))
    print("Connected!")
except ConnectionRefusedError:
    print("Nothing is listening on that port!")
finally:
    s.close()
