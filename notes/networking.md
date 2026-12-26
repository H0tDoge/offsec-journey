# IP Addresses

## IPv4

It is the most commonly used, ex : `10.228.7.39` it is the decimal form, each section is 8 bits (8 ones and zeroes) that are translated into a human readable form. 4 sections x 8 bits = 32 bits

8 bits = 1 byte = 0-255

If your home has multiple devices connected to the internet, it wont use more than one public IP. But how do you tell the difference then?

That's where **NAT** comes in.

### NAT

**Network Address Translation** : Each device has its own Private IP address on the local network.

| Class | Private IP Range              |
| ----- | ----------------------------- |
| A     | 10.0.0.0 - 10.255.255.255     |
| B     | 172.16.0.0 - 172.31.255.255   |
| C     | 192.168.0.0 - 192.168.255.255 |

First of all, your ISP will assign your router a public IP address. NAT allows multiple devices in a private network to use only a single public IP address to access the internet, and will send the traffic back to the specific machine who asked for it, using PAT (Port Address Translation). It helps conserving the limited IPv4 addresses.

### ARP

**Address Resolution Protocol**, is a protocol used to map an IPv4 address to a MAC address within a Local Area Network. Even if a device knows the destination IP address, communication over Ethernet still requires the destinations MAC address.

-  An IP address is used to locate a device on a network.
-  A MAC address is what identifies the actual device.

In order to map these two identifiers together (IP address and MAC address), ARP sends two types of messages:

1. **ARP Request**
2. **ARP Reply**

When an **ARP request** is sent, a message is broadcasted to ask which MAC address owns a specific IP address. Only the device with that IP responds with an **ARP reply** containing its MAC address. The requesting device then stores this mapping in its **ARP cache** for future use.

![[Pasted image 20261221064246.png]]

### DHCP

A **DHCP** (Dynamic Host Configuration Protocol) server, is a server used to assign IP addresses to a device.

When a device joins a network it will send a request (DHCP **Discover**) to see if any DHCP servers are on the network. If so the DHCP server will reply back with an IP address the device could use (DHCP **Offer**). The device will then send a replay confirming it wants the IP address (DHCP **Request**), and finally the DHCP server sends a reply acknowledging this has been completed and that it can start using the IP address (DHCP **ACK**). 

![[Pasted image 20261221065716.png]]


---

# HTTP(S): HyperText Transfer Protocol (Secured)

HTTP is the **set of rules** used for communicating with web servers for the transmitting of webpage data, wheter it's HTML, images, videos, etc.

HTTPS is the **secure version** of HTTP. All data sent and received is encrypted, which helps stop people from seeing the data or impersonating the web server being used.

## URL

**What is a URL? (Uniform Resource Locator)**

A URL is the detailed address used to know how to access a resource on the internet.

- **Protocol:** The rules used for communication, such as HTTP, HTTPS or FTP (File Transfer Prototcol)
    
- **Host/Domain/Subdomain:** The name of the website or server being accessed.
    
- **Port:** The Port that you are going to connect to, usually 80 for and 443 for HTTPS, but this can be hosted on any port between 1 - 65535.
    
- **Path:** The file name or location of the resource you are trying to access.
    
- **Query:** Marks the beginning of the query string using `?`.
    
- **Parameters:** Extra values sent to the web server, usually in a `key=value` format.
    
- **Fragments:** Refers to a specific section or part of a webpage using `#`.
    

## Making a Request

It is possible to make a request to a web server with just one line `GET / HTTP/1.1` (and a Host header).

> **GET:** Request method  
> **"/":** Path/resource being requested  
> **HTTP/1.1:** HTTP protocol version

### Example

```
GET /login HTTP/1.1

Host: example.com
User-Agent: Mozilla/5.0 Firefox/87.0
Referer: https://example.com/
```

The Host header is mandatory in HTTP/1.1 requests. It identifies the hostname of the server being accessed, useful when multiple websites use the same IP address.

**Requests:**

```
https://example.com/login
```

- `/` = root page
    
- `/login` = login page
    

### Example Response

```
HTTP/1.1 200 OK

Server: nginx/1.15.8
Date: Fri, 09 Apr 2021 13:34:03 GMT
Content-Type: text/html
Content-Length: 156
```

```
<html>
<head>
    <title>Example Login</title>
</head>
<body>
    <h1>Login</h1>

    <form action="/login" method="POST">
        <label>Username:</label>
        <input type="text" name="username">

        <label>Password:</label>
        <input type="password" name="password">

        <button type="submit">Login</button>
    </form>
</body>
</html>
```

## HTTP Methods

- **GET Request**
    
    Used for getting information from a web server.
    
    _Example: Viewing a news article_
    
- **POST Request**
    
    Used for submitting data to a web server and creating new data.
    
    _Example: Creating a new user account_
    
- **PUT Request**
    
    Used for submitting data to a web server to update existing information.
    
    _Example: Updating your email address_
    
- **DELETE Request**
    
    Used for deleting information/data from a web server.
    
    _Example: Removing a picture uploaded to your account_
    

## HTTP Status Codes

### Status Codes

![](../assets/images/status_codes.png)

### Common Ones

![](../assets/images/common_status_codes.png)

## Headers

Headers are additional bits of data you can send to the web server when making requests.

### Common Request Headers

These headers are sent from the client to the server.

**Host:**

**User-Agent:**

---

# Network

`192.168.0.0/16`

## Subnet

```
192.168.1.0/24
192.168.2.0/24
192.168.3.0/24
```

The subnet mask is used to subdivide large networks into other smaller networks.

A mask of `255.255.255.0` (CIDR notation : /24) the last 8 bits represent the device, the rest represents the host.

**Ex:** `192.168.1.10` with a /24 mask

_192.168.1_ would be the network and _10_ the device

### But what does /24 represent ?

IPv4 is made of 4 bytes => 32 bits. If the last byte is to represent the device we substract it from the 4 bytes. (32 bits - 8 bits = 24 bits) -> that's what a /24 subnet mask means.

### Other Masks

| CIDR | Decimal         | Nb. of possible hosts  |
| ---- | --------------- | ---------------------- |
| /25  | 255.255.255.128 | 126 (256* - 128 - 2**) |
| /26  | 255.255.255.192 | 62                     |
|      |                 |                        |

_\*0 included -> 255 = 256_

_\*\*0 and 255 are excluded (network and broadcast address)_

---

# ICMP

**Internet Control Message Protocol**

It is used to communicate error information or updates between network devices.

For example `ping` and `traceroute` use ICMP messages to collect latency information or locate the source of a network delay.

ICMP can also be exploited maliciously to perform DOS (Denial Of Service) attacks.

---

# DNS: Domain Name System

DNS maps human-readable names to IP addresses.

`google.com -> 142.250.72.14`

## Domain Structure

Ex: `mail.google.com`

- **TLD** (Top Level Domain): `com`
    
    - **gTLD** = general TLD (.com / .net / .org etc)
        
    - **ccTLD** = country code TLD (.ch / .fr / .ca etc)
        
- **Second-Level Domain**: `google`
    
- **Subdomain**: `mail`
    

## DNS Records

### A Record

Points names to servers (IPv4).

**Example:**

`example.com -> 104.26.10.229`

### AAAA Record

Points names to servers (IPv6).

**Example:**

`example.com -> 2606:4700:20::681a:be5`

### CNAME Record

Resolves to another domain.

**Example:**

`store.example.com -> shops.shopify.com`

### MX Record

MX = Mail Exchange, Resolves to the address of the servers that handle the email for the queried domain.

`example.com → alt1.aspmx.l.google.com` | That means Google handles the mail

### TXT Record

Free text fields where text-based information data can be stored. TXT records have multiple uses, here are some common ones:

- **SPF** (Sender Policy Framework, "These servers are allowed to send emails for my domains.", without it attackers could more easily fake `from: support@yourbank.com`)
    
    `@ TXT "v=spf1 ip4:192.0.2.0/24 include:_spf.google.com include:amazonses.com ~all"` | Google's mail servers can send emails for this domain
    
- **DMARC** (Domain-based Message Authentication, Reporting and Conformance, "What should receiving mail servers do if SPF/DKIM checks fail?", works with SPF to help prevent email spoofing and phishing.)
    The client device can now use the IP address to connect to the requested website or service.

    `_dmarc.example.com TXT "v=DMARC1; p=reject; rua=mailto:dmarc-reports@example.com; adkim=s; aspf=s; pct=100"` | If an email claiming to be from `example.com` fails SPF/DKIM validation reject it completely and send authentication reports to `dmarc-reports@example.com`
    
- **domain verification**
    
    Used to prove ownership of a domain to a service.
    
- **anti-spam rules**
    
    TXT records help reduce fake or malicious emails.
    
- **ownership checks**
    
    Similar to domain verification.
    

## What happens when you make a DNS request ?

1. When a request is made the device first checks for local cache to see if the address has been looked up recently. If not, the request is sent to a Recursive DNS Server.
    
2. The Recursive DNS Server checks its own cache for the requested domain name. If it cannot find the record, it contacts the Root DNS Server.
    
3. The Root Server directs the resolver to the correct Top Level Domain (TLD) server based on the domain extension (such as `.com`).
    
4. The TLD server then points the resolver to the domain’s Authoritative Nameserver.
    
5. The Authoritative Nameserver contains the DNS records for the domain and returns the correct IP address.
    
6. The Recursive DNS Server caches the result temporarily using the TTL (Time To Live) value and sends the IP address back to the client device.
    
7. The client device can now use the IP address to connect to the requested website or service.
    

## Perform DNS Requests

You can use the `nslookup` command to query DNS records and retrieve information about a domain.

**Basic Syntax:**

`nslookup --type=TYPE domain`

- `TYPE` = the DNS record type to query (optional)
    
- `domain` = the target domain name
    

**Alternative (better) Tool:**

`dig` is another popular DNS lookup tool that provides more detailed output

- `dig domain TYPE`
    
- `dig domain TYPE +short` for a compact view
    

---

# The OSI Model

![[Pasted image 20261221070625.png]]

## Layer 7 : Application



## Layer 6 : Presentation

## Layer 5 : Session

## Layer 4 : Transport

## Layer 3 : Network



## Layer 2 : Data Link

That layer is the one that serves as bridge between physical and network layer, it uses MAC addresses to 

## Layer 1 : Physical

This is the lowest layer, the hardware layer. At that layer networking devices use electronic signals to transfer data between each other in a binary numbering system (1's and 0's).

Typical equipment for that level are hubs and cables.

## Sockets

[[development/Python/theory|Explained basics here]]