# Cross-platform SoC testbench
A shared freestanding C regression uses hal_reset, hal_write and hal_read across native C++, a Verilator SystemVerilog register bank, and bare-metal RV64 QEMU. Each backend exposes 64 aligned 32-bit word addresses. The deterministic test checks initial reset, 16 rounds of pseudorandom writes and readback, and final reset: 1024 writes, 1152 reads and two resets per backend.

## Reproduce
On Ubuntu 24.04 install verilator, g++, make, gcc-riscv64-unknown-elf and qemu-system-misc. Follow the commands in .github/workflows/ci.yml. All three targets must exit successfully and emit the expected PASS line. CI uploads logs and a scenario-count coverage summary.

## Limitations
QEMU uses a RAM-backed register model, not the same RTL or a custom MMIO peripheral. Coverage counts are derived from the deterministic test schedule after successful execution, not measured RTL line/toggle coverage. No FPGA, physical silicon, DMA or interrupt verification is claimed.
