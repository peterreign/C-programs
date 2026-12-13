import socket

def scan_port(host, port):
    sock = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
    sock.settimeout(1)
    result = sock.connect_ex((host, port))
    sock.close()
    return result == 0

host = "127.0.0.1"
common_ports = [22, 80, 443, 3306, 8080]

for port in common_ports:
    if scan_port(host, port):
        print(f"Port {port} is OPEN")
    else:
        print(f"Port {port} is CLOSED")