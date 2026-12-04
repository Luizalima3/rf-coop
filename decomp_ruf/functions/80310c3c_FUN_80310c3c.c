// ===== 80310c3c FUN_80310c3c =====

/* WARNING: Removing unreachable block (ram,0x80310c94) */

void FUN_80310c3c(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int local_1028 [1034];
  
  iVar1 = FUN_80255a04();
  uVar2 = FUN_803200ac((undefined4 *)(iVar1 + 0x24),(int)local_1028,(uint)*(ushort *)(iVar1 + 0x2c))
  ;
  for (uVar4 = 0; (uVar4 & 0xffff) < (uVar2 & 0xffff); uVar4 = uVar4 + 1) {
    iVar3 = local_1028[uVar4 & 0xffff];
    if (*(int *)(iVar3 + 0xc) == 1) {
      *(short *)(iVar1 + 0x3c) = *(short *)(iVar1 + 0x3c) + -1;
      (**(code **)(*(int *)(iVar3 + 0x1c) + 0xc))(iVar3);
      *(undefined4 *)(iVar3 + 0xc) = 2;
      if (*(int *)(iVar3 + 0x10) == 0) {
        (**(code **)(*(int *)(iVar3 + 0x1c) + 8))(iVar3);
      }
    }
  }
  FUN_80255a50();
  return;
}
