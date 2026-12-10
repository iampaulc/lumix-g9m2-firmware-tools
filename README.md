# lumix-g9m2-firmware-tools

Firmware container analysis and partition extraction (**Read-Only**) for **Panasonic Lumix G9M2** (`G9m2_V27.bin`, v2.70 (0x0270)), powered by **[open-camera-firmware](https://github.com/iampaulc/open-camera-firmware)**.

## Firmware Summary

| Field | Value |
| :--- | :--- |
| **Camera Model** | Panasonic Lumix **G9M2** ("MC5229" (rev 0x0270)) |
| **Firmware File** | `G9m2_V27.bin` (170.66 MB, v2.70 (0x0270)) |
| **Container** | `UPD\0` `encMode=3 / hashMode=3` + ECDSA P-256 |
| **Partitions** | 55 (13 plain/sparse [flg=2], 42 encrypted [flg=3]) |
| **Support Status** | **READ-ONLY** (container & partition table unpackable; `flg=3` code partitions are 5-round AES-128-CBC encrypted + ECDSA P-256 signed — NO CFW / flashing possible) |
| **Official Download** | https://av.jpn.support.panasonic.com/support/share2/eww/com/dsc/fts/zip/G9m2_V27.zip |

## Usage

```bash
node open-camera-firmware.mjs info G9m2_V27.bin
node open-camera-firmware.mjs unpack G9m2_V27.bin decrypted_partitions/
```

## Ghidra C Export (`ghidra_export/`)

Headless Ghidra 12.2 (`ARM:LE:32:v7`) export on `05_program.bin` (1 functions; `flg=3` partitions remain AES-128-CBC encrypted without per-model key).
