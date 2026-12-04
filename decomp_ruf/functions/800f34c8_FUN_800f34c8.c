// ===== 800f34c8 FUN_800f34c8 =====

void FUN_800f34c8(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  
  piVar1 = (int *)FUN_80255a08();
  if ((DAT_8057118c & 0x80) != 0) {
    iVar2 = FUN_802558e4((double)*(float *)(piVar1[0x1c] + 0x54));
    iVar8 = piVar1[0x40];
    iVar3 = FUN_8007dad4(piVar1[0x2b]);
    piVar4 = (int *)FUN_800f2a0c(*(int *)(iVar3 + 0xc));
    iVar8 = iVar8 * 0x24;
    uVar7 = 0;
    iVar3 = 0;
    do {
      iVar5 = *piVar4 + iVar3 + iVar8;
      if ((*(short *)(iVar5 + 4) != -1) && (iVar2 == *(short *)(iVar5 + 6))) {
        uVar6 = (**(code **)(*piVar1 + 0x28))(piVar1);
        (**(code **)(*piVar1 + 0xbc))(piVar1,(int)*(short *)(*piVar4 + iVar3 + iVar8 + 4),uVar6);
      }
      uVar7 = uVar7 + 1;
      iVar3 = iVar3 + 4;
    } while (uVar7 < 6);
    iVar8 = *piVar4 + iVar8;
    if ((*(short *)(iVar8 + 0x1c) != -1) && (iVar2 == *(short *)(iVar8 + 6))) {
      FUN_800f3674(piVar1,(int)*(short *)(iVar8 + 4));
    }
  }
  FUN_80255a54();
  return;
}
