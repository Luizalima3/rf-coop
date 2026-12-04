// ===== 8026bb0c FUN_8026bb0c =====

void FUN_8026bb0c(void)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  byte local_28;
  byte local_27;
  byte local_26 [2];
  uint local_24 [9];
  
  uVar3 = FUN_80255a0c();
  FUN_8022c2b0();
  do {
    FUN_8026bfc8(0x34000000,(uint *)local_26,1);
  } while ((local_26[0] & 4) != 0);
  uVar1 = (uint)DAT_80570c20;
  DAT_80570c20 = (byte)(uVar1 + 1);
  do {
    uVar2 = FUN_8026c2d0(((-(uVar1 + 1 & 1) & 0x800) + 0xd10000) * 0x40 | 0x80000000,
                         (undefined4 *)((ulonglong)uVar3 >> 0x20),(uint)uVar3 + 3 & 0xfffffffc);
  } while (uVar2 == 0);
  do {
    FUN_8026bfc8(0x34000000,(uint *)&local_27,1);
  } while ((local_27 & 4) != 0);
  uVar1 = (uint)DAT_80570c20;
  do {
    local_24[0] = uVar1 << 0x10 | (uint)uVar3 & 0x1fff | 0x1f000000;
    uVar2 = FUN_8026c0ec(0xb4000100,local_24,4);
  } while (uVar2 == 0);
  do {
    FUN_8026bfc8(0x34000000,(uint *)&local_28,1);
  } while ((local_28 & 4) != 0);
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}
