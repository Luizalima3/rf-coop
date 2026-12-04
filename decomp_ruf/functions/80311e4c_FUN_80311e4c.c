// ===== 80311e4c FUN_80311e4c =====

void FUN_80311e4c(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int local_1018 [1030];
  
  iVar1 = FUN_80255a0c();
  if (*(int *)(iVar1 + 0xf0) != 0) {
    *(undefined4 *)(iVar1 + 0xf0) = 0;
  }
  if ((*(uint *)(iVar1 + 0x20) & 1) != 0) {
    FUN_80311dbc(iVar1);
  }
  FUN_80311fdc();
  if ((*(uint *)(iVar1 + 0x20) & 1) != 0) {
    uVar2 = FUN_803200ac((undefined4 *)(*(int *)(iVar1 + 0xbc) + 0x24),(int)local_1018,
                         (uint)*(ushort *)(*(int *)(iVar1 + 0xbc) + 0x2c));
    for (uVar5 = 0; (uVar5 & 0xffff) < (uVar2 & 0xffff); uVar5 = uVar5 + 1) {
      iVar4 = local_1018[uVar5 & 0xffff];
      for (iVar3 = *(int *)(iVar4 + 0xf4); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xf4)) {
        if (iVar3 == iVar1) {
          FUN_80311dbc(iVar4);
          if (*(int *)(iVar4 + 0xc) == 1) {
            FUN_80310bb4(*(int *)(iVar1 + 0xbc),iVar4);
          }
          break;
        }
      }
    }
  }
  FUN_80255a58();
  return;
}
