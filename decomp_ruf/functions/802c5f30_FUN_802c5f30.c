// ===== 802c5f30 FUN_802c5f30 =====

void FUN_802c5f30(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  uVar3 = FUN_80226ea0(param_1);
  iVar2 = DAT_80547490;
  uVar1 = uVar3 >> 0x10;
  iVar4 = FUN_8027b068(uVar1);
  if (iVar4 != 0) {
    iVar6 = iVar2 + uVar1 * 4;
    iVar4 = FUN_802c0f84(*(int **)(iVar6 + 0x2ac));
    if (iVar4 != 0) {
      FUN_802c0c40(*(int **)(iVar6 + 0x2ac),uVar3 & 0xffff);
      return;
    }
  }
  piVar5 = (int *)(iVar2 + uVar1 * 0x30 + 0x528);
  FUN_80226e98((int)piVar5,uVar1 << 0x10 | uVar1 + 2);
  FUN_80226a70(piVar5);
  FUN_8022697c(piVar5,0x10624dd3,0,(DAT_800000f8 / 4000) * 0x32,FUN_802c5f30);
  return;
}
