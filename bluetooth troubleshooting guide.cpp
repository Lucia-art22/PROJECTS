# Bluetooth Troubleshooting Guide

## ?? Overview
This repository provides a step-by-step guide for diagnosing and fixing common Bluetooth issues on laptops and PCs.  
It is designed for students, professionals, and AI model evaluators who need clear, structured technical documentation.

---

## ?? Common Issues Covered
- Bluetooth device not detected
- Driver installation problems
- BIOS settings affecting Bluetooth
- Pairing failures with external devices
- Audio lag or poor connectivity

---

## ?? Step-by-Step Troubleshooting

### 1. Check Hardware
- Ensure Bluetooth is enabled (Fn + Bluetooth key or system toggle).
- Verify the device supports Bluetooth.

### 2. Update Drivers
- Open **Device Manager** ? Expand *Bluetooth*.  
- Right-click your adapter ? *Update driver*.  
- If missing, download drivers from the manufacturer’s website.

### 3. BIOS Settings
- Restart and enter BIOS (usually **F2**, **Del**, or **Esc**).  
- Confirm Bluetooth is enabled under *Integrated Peripherals*.

### 4. Reset Bluetooth Services
- Press **Win + R**, type `services.msc`.  
- Restart **Bluetooth Support Service**.

### 5. Pairing Devices
- Remove old pairings.  
- Re-add the device via **Settings ? Devices ? Bluetooth & other devices**.

---

## ? Advanced Fixes
- Run `sfc /scannow` in Command Prompt to repair system files.  
- Use `DISM /Online /Cleanup-Image /RestoreHealth` for deeper repairs.  
- Check for Windows Updates that include Bluetooth patches.

---

## ? Best Practices
- Keep drivers updated regularly.  
- Avoid interference (Wi-Fi routers, USB 3.0 devices).  
- Use manufacturer-specific drivers for stability.  

---

## ?? Repository Contents
- `README.md` ? Main troubleshooting guide  
- `docs/` ? Additional notes and screenshots (optional)  
- `scripts/` ? Example batch files for restarting Bluetooth services  

---

## ????? Author
**Lucy Ngunjiri Wakuraya**  
Passionate about computer science, electronics, and practical troubleshooting.  
Languages: English, Kiswahili  

---

## ?? License
This project is released under the MIT License.  
Feel free to use, share, and adapt with attribution.
