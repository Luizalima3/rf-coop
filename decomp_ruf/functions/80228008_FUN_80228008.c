// ===== 80228008 FUN_80228008 =====

undefined8 FUN_80228008(int param_1)

{
  uint in_MSR;
  
  if ((FUN_8022c2b0 < *(code **)(param_1 + 0x198)) &&
     (*(code **)(param_1 + 0x198) < (code *)0x8022c2bc)) {
    *(code **)(param_1 + 0x198) = FUN_8022c2b0;
  }
  if ((*(ushort *)(param_1 + 0x1a2) & 2) != 0) {
    *(ushort *)(param_1 + 0x1a2) = *(ushort *)(param_1 + 0x1a2) & 0xfffd;
  }
  returnFromInterrupt(in_MSR & 0x9000,*(undefined4 *)(param_1 + 0x19c));
  return *(undefined8 *)(param_1 + 0xc);
}
