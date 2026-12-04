// ===== 80310d14 FUN_80310d14 =====

int FUN_80310d14(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_1018 [1026];
  
  iVar4 = 0;
  uVar1 = FUN_803200ac((undefined4 *)(param_1 + 0x24),(int)local_1018,
                       (uint)*(ushort *)(param_1 + 0x2c));
  for (uVar3 = 0; (uVar3 & 0xffff) < (uVar1 & 0xffff); uVar3 = uVar3 + 1) {
    iVar2 = FUN_80311dbc(local_1018[uVar3 & 0xffff]);
    iVar4 = iVar4 + iVar2;
  }
  return iVar4;
}
