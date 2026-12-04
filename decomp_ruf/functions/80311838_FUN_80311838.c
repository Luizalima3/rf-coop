// ===== 80311838 FUN_80311838 =====

/* WARNING: Removing unreachable block (ram,0x8031189c) */

void FUN_80311838(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  int local_1028 [1034];
  
  uVar7 = FUN_80255a04();
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  puVar2 = (undefined4 *)(*(int *)(iVar1 + 0xc018) + (int)uVar7 * 0x1c);
  uVar3 = FUN_803200ac(puVar2,(int)local_1028,(uint)*(ushort *)(puVar2 + 2));
  for (uVar6 = 0; (uVar6 & 0xffff) < (uVar3 & 0xffff); uVar6 = uVar6 + 1) {
    iVar5 = local_1028[uVar6 & 0xffff];
    if (*(int *)(iVar5 + 0xc) == 1) {
      iVar4 = *(int *)(iVar1 + 0xc018) + *(int *)(iVar5 + 0x40) * 0x1c;
      *(short *)(iVar4 + 0x18) = *(short *)(iVar4 + 0x18) + -1;
      (**(code **)(*(int *)(iVar5 + 0x1c) + 0xc))(iVar5);
      *(undefined4 *)(iVar5 + 0xc) = 2;
      if (*(int *)(iVar5 + 0x10) == 0) {
        (**(code **)(*(int *)(iVar5 + 0x1c) + 8))(iVar5);
      }
    }
  }
  FUN_80255a50();
  return;
}
