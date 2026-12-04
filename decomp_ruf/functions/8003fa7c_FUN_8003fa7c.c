// ===== 8003fa7c FUN_8003fa7c =====

void FUN_8003fa7c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  
  uVar2 = FUN_800497e4();
  FUN_80253644(uVar2,0xd);
  psVar6 = *(short **)(param_2 + 4);
  if ((psVar6 == (short *)0x0) || (param_3 == -1)) {
    FUN_802533f4(uVar2,0xf,0xf,0xf,0xe);
    FUN_80253434(uVar2,7,7,7,6);
    FUN_80253474(uVar2,0,0,0,1,0);
    FUN_802534cc(uVar2,0,0,0,1,0);
    FUN_80253860(uVar2,0xff,0xff,4);
  }
  else {
    iVar1 = *(int *)(psVar6 + 2);
    if (iVar1 == 1) {
      iVar1 = (**(code **)(psVar6 + 8))(psVar6,param_3,*(undefined4 *)(psVar6 + 10));
    }
    else if ((iVar1 < 1) && (-1 < iVar1)) {
      iVar1 = FUN_8004c670(param_3,(int)*psVar6);
    }
    else {
      iVar1 = 0;
    }
    if (*(int *)(psVar6 + 4) == 0) {
      pfVar3 = (float *)0x0;
    }
    else {
      pfVar3 = FUN_8003e34c((float *)&DAT_803be6a0,*(float **)(psVar6 + 4));
    }
    uVar4 = FUN_800498e8(iVar1,(int)*(char *)(psVar6 + 1),(int)*(char *)((int)psVar6 + 3),
                         (*(uint *)(psVar6 + 6) | DAT_80571008) & 1 ^ 1);
    if (DAT_80571000 == (code *)0x0) {
      iVar1 = *(int *)(psVar6 + 2);
      if (iVar1 == 1) {
        uVar5 = (**(code **)(psVar6 + 0xc))(psVar6,pfVar3,0,4,*(undefined4 *)(psVar6 + 0xe));
      }
      else if ((iVar1 < 1) && (-1 < iVar1)) {
        uVar5 = FUN_800499e4(pfVar3,0,4);
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = (*DAT_80571000)(psVar6,pfVar3,0,4,DAT_80571004);
    }
    FUN_802533f4(uVar2,0xf,0xf,0xf,0xe);
    FUN_80253434(uVar2,7,7,7,4);
    FUN_80253474(uVar2,0,0,0,1,0);
    FUN_802534cc(uVar2,0,0,0,1,0);
    FUN_80253860(uVar2,uVar5,uVar4,0xff);
  }
  return;
}
