// ===== 80311fdc FUN_80311fdc =====

/* WARNING: Removing unreachable block (ram,0x80312034) */

void FUN_80311fdc(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int local_1028 [1034];
  
  iVar1 = FUN_80255a04();
  uVar2 = FUN_803200ac((undefined4 *)(iVar1 + 0xc0),(int)local_1028,(uint)*(ushort *)(iVar1 + 200));
  for (uVar4 = 0; (uVar4 & 0xffff) < (uVar2 & 0xffff); uVar4 = uVar4 + 1) {
    iVar3 = local_1028[uVar4 & 0xffff];
    if (*(int *)(iVar3 + 0xc) == 1) {
      *(short *)(iVar1 + 0xd8) = *(short *)(iVar1 + 0xd8) + -1;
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
