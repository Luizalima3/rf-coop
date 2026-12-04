// ===== 8003f434 FUN_8003f434 =====

void FUN_8003f434(int param_1,int param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  short *psVar5;
  double dVar6;
  float afStack_48 [14];
  
  psVar5 = *(short **)(param_2 + 4);
  if ((psVar5 != (short *)0x0) && (param_3 != -1)) {
    iVar1 = FUN_8004c670(param_3,(int)*psVar5);
    if (*(int *)(psVar5 + 4) == 0) {
      pfVar2 = (float *)0x0;
    }
    else {
      pfVar2 = FUN_8003e34c((float *)&DAT_803be6a0,*(float **)(psVar5 + 4));
    }
    uVar3 = FUN_800498e8(iVar1,(int)*(char *)(psVar5 + 1),(int)*(char *)((int)psVar5 + 3),
                         (*(uint *)(psVar5 + 6) | DAT_80571008) & 1 ^ 1);
    if (DAT_80571000 == (code *)0x0) {
      iVar1 = *(int *)(psVar5 + 2);
      if (iVar1 == 1) {
        uVar4 = (**(code **)(psVar5 + 0xc))(psVar5,pfVar2,0,4,*(undefined4 *)(psVar5 + 0xe));
      }
      else if ((iVar1 < 1) && (-1 < iVar1)) {
        uVar4 = FUN_800499e4(pfVar2,0,4);
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = (*DAT_80571000)(psVar5,pfVar2,0,4,DAT_80571004);
    }
    FUN_80049fa0(uVar3,uVar4,*(undefined1 *)(param_1 + 0x1f));
    pfVar2 = (float *)FUN_8004ca70();
    dVar6 = (double)FLOAT_80571fd0;
    FUN_80233d04(dVar6,dVar6,dVar6,afStack_48);
    FUN_802337a0(pfVar2,afStack_48,afStack_48);
    FUN_802544f0(afStack_48,0);
  }
  return;
}
