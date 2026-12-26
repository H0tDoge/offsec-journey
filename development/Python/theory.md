
# Sockets

I started listening to a port using netcat with `sudo nc -nvlp 999` (ports below 1024 are privileged, so they need sudo to be listened on).
`-nvlp`
`n` = no DNS lookup, just raw IP
`v` = verbose, prints messages like "Listening on..."
`l` = listen
`p` = port

![[Pasted image 20261226230829.png]]

As we can see Netcat is listening on `0.0.0.0`, which means all IPv4 interfaces on my machine.

To connect to that port I built a python script named "s.py" with the code below:
![[Pasted image 20261226232819.png]]

Then I executed it.

![[Pasted image 20261226231819.png]]

Netcat detected the connection and shows on what port our machine connected to it.

>`127.0.0.1:51854 connected to 127.0.0.1:999`

## What I learned

When a machine connects to a port, the OS picks an unused high port for it's own end, called an *ephemeral port*. Here, the connection went from `51854` to `999`.


## Updated version

![[Pasted image 20261226234005.png]]

![[Pasted image 20261226234343.png]]
