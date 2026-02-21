*This project has been created as part of the 42 curriculum by calguaci.*

# NetPractice

## Description

NetPractice is a practical networking exercise designed to introduce the basics of computer networking. The goal is to configure small-scale simulated networks across 10 levels, solving networking problems so that each network functions correctly. Throughout the project, you will learn how to assign IP addresses, configure subnet masks, set up default gateways, and understand how routers direct traffic between networks.

## Instructions

### Running the Training Interface

1. Download the project files from the project's page.
2. Extract the files into any folder of your choice.
3. Inside that folder, run the launch script:

```bash
bash run.sh
```

This will start a local web server and open the NetPractice interface in your browser.

> **If `run.sh` does not work**, you can start the server manually:
> ```bash
> python3 -m http.server 49242
> ```
> Then open your browser and go to `http://localhost:49242`.

### Using the Interface

- Enter your **intranet login** (`calguaci`) in the field provided — this is required so your configuration is personalized.
- Use the **Training** tab to practice the 10 levels.
- Use the **[Check again]** button to verify your current configuration.
- Use the **[Get my config]** button to export your configuration file for each level.
- Once a level is completed, click **[Next level]** to proceed.

### Exporting Configurations

After successfully completing each level, click **Get my config** to download the configuration file. Do this before moving on to the next level.

### Submission

- Complete all **10 levels**.
- Place the **10 exported configuration files** (one per level) at the **root of your Git repository**.
- Make sure your login was entered in the interface before exporting.

> During the defense, you will need to complete **3 random levels** within a limited time. No external tools are allowed (a simple calculator like `bc` is tolerated).

## Resources

### Networking Concepts Studied

- **TCP/IP Addressing** — how IP addresses identify devices on a network.
- **Subnet Masks** — used to divide an IP address into network and host portions, determining which devices belong to the same subnet.
- **Default Gateways** — the router interface that a device sends traffic to when the destination is outside its local network.
- **Routers** — devices that forward packets between different networks using routing tables.
- **Switches** — devices that connect multiple devices within the same local network (LAN).
- **OSI Model Layers** — the conceptual framework (Physical, Data Link, Network, Transport, Session, Presentation, Application) that describes how network communication works.
- **CIDR Notation** — a compact way to express IP addresses and their associated subnet masks (e.g., `192.168.1.0/24`).
- **Routing Tables** — tables used by routers and hosts to determine the next hop for a packet based on its destination address.

### References

- [Cisco — TCP/IP Overview](https://www.cisco.com/c/en/us/support/docs/ip/routing-information-protocol-rip/13788-3.html)
- [Cloudflare — What is a subnet?](https://www.cloudflare.com/learning/network-layer/what-is-a-subnet/)
- [Wikipedia — OSI Model](https://en.wikipedia.org/wiki/OSI_model)
- [Subnet Calculator](https://www.subnet-calculator.com/)
- [Khan Academy — Internet Protocols](https://www.khanacademy.org/computing/computers-and-internet/xcae6f4a7ff015e7d:the-internet)

### AI Usage

AI (Claude by Anthropic) was used in this project for the following tasks:

- **Clarifying networking concepts** such as subnet masks, CIDR notation, and routing logic when needed during the exercises.
