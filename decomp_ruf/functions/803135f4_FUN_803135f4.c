// ===== 803135f4 FUN_803135f4 =====

void FUN_803135f4(int param_1)

{
  uint uVar1;
  uint uVar2;
  int local_1018 [1027];
  
  if ((*(uint *)(param_1 + 0x20) & 0x200) == 0) {
    uVar1 = FUN_803200ac((undefined4 *)(param_1 + 0xc0),(int)local_1018,
                         (uint)*(ushort *)(param_1 + 200));
    for (uVar2 = 0; (uVar2 & 0xffff) < (uVar1 & 0xffff); uVar2 = uVar2 + 1) {
      (**(code **)(*(int *)(local_1018[uVar2 & 0xffff] + 0x1c) + 0x18))();
    }
  }
  return;
}
