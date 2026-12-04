// ===== 80311dbc FUN_80311dbc =====

int FUN_80311dbc(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_1018 [4104];
  
  iVar4 = 0;
  uVar1 = FUN_803200ac((undefined4 *)(param_1 + 0xc0),(int)local_1018,
                       (uint)*(ushort *)(param_1 + 200));
  for (uVar3 = 0; (uVar3 & 0xffff) < (uVar1 & 0xffff); uVar3 = uVar3 + 1) {
    iVar2 = FUN_8031d438();
    iVar4 = iVar4 + iVar2;
  }
  return iVar4;
}
