// ===== 8003e97c FUN_8003e97c =====

void FUN_8003e97c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  
  if (1 < param_4) {
    uVar1 = FUN_800497e4();
    psVar6 = *(short **)(param_2 + 4);
    if ((psVar6 == (short *)0x0) || (param_3 == -1)) {
      if (uVar1 == 0) {
        FUN_802533f4(0,0xf,0xf,0xf,10);
        FUN_80253434(0,7,7,7,5);
      }
      else {
        FUN_802533f4(uVar1,0xf,0xc,10,0);
        FUN_80253434(uVar1,7,7,7,0);
      }
      FUN_80253474(uVar1,0,0,0,1,0);
      FUN_802534cc(uVar1,0,0,0,1,0);
      FUN_80253860(uVar1,0xff,0xff,5);
    }
    else {
      iVar2 = FUN_8004c670(param_3,(int)*psVar6);
      if (*(int *)(psVar6 + 4) == 0) {
        pfVar3 = (float *)0x0;
      }
      else {
        pfVar3 = FUN_8003e34c((float *)&DAT_803be6a0,*(float **)(psVar6 + 4));
      }
      uVar4 = FUN_800498e8(iVar2,(int)*(char *)(psVar6 + 1),(int)*(char *)((int)psVar6 + 3),
                           (*(uint *)(psVar6 + 6) | DAT_80571008) & 1 ^ 1);
      if (DAT_80571000 == (code *)0x0) {
        iVar2 = *(int *)(psVar6 + 2);
        if (iVar2 == 1) {
          uVar5 = (**(code **)(psVar6 + 0xc))(psVar6,pfVar3,1,4,*(undefined4 *)(psVar6 + 0xe));
        }
        else if ((iVar2 < 1) && (-1 < iVar2)) {
          uVar5 = FUN_800499e4(pfVar3,1,4);
        }
        else {
          uVar5 = 0;
        }
      }
      else {
        uVar5 = (*DAT_80571000)(psVar6,pfVar3,1,4,DAT_80571004);
      }
      if (uVar1 == 0) {
        FUN_802533f4(0,0xf,8,10,0xf);
        FUN_80253434(0,7,7,7,5);
      }
      else {
        FUN_802533f4(uVar1,0xf,8,10,0);
        FUN_80253434(uVar1,7,7,7,0);
      }
      FUN_80253474(uVar1,0,0,0,1,0);
      FUN_802534cc(uVar1,0,0,0,1,0);
      FUN_80253860(uVar1,uVar5,uVar4,5);
    }
  }
  return;
}
