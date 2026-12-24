# Instrucciones para NixOS
Ejecuta este comando para abrir una sesión interactiva con los paquetes necesarios:
```bash
nix-shell -p pkgsCross.arm-embedded.stdenv.cc git pkg-config libpng
```

Cuando termines, continúa en [Compilar Super Emerald en español](../../../INSTALL.md#compilar-super-emerald-en-español).
