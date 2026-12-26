
# Active vs Passive reconnaissance

Reconnaissance means gathering information about a target before attacking it.

## Passive recon

**In passive recon you never touch the target.** 
It's like googling the address or reading the owners social media. The target can't really notice.

-  WHOIS: see information about a registered domain
-  Google dorking: `site:example.com filetype:pdf` finds public files
-  crt.sh: finds subdomains listed in security certificates
-  LinkedIn: learn staff names and what tech they use.

## Active recon

**In active recon you interact with the target.**
It's like knocking on the door and trying the windows. You learn more, but you can be noticed and logged.

-  Ping: check if a machine is up
-  Port scan: `nmap -sV example.com` shows open ports and service versions.
-  Directory brute-forcing: `gobuster` guesses hidden pages like `/admin
-  Banner grabbing: connect to a service and read what it says about itself