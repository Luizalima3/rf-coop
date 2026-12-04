// ===== 8003f5c8 FUN_8003f5c8 =====

void FUN_8003f5c8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  
  psVar7 = *(short **)(param_2 + 4);
  if (((psVar7 != (short *)0x0) && (param_3 != -1)) && (iVar6 = (int)DAT_803be684, iVar6 != -1)) {
    iVar1 = FUN_8004c670(param_3,(int)*psVar7);
    if (*(int *)(psVar7 + 4) == 0) {
      pfVar2 = (float *)0x0;
    }
    else {
      pfVar2 = FUN_8003e34c((float *)&DAT_803be6a0,*(float **)(psVar7 + 4));
    }
    uVar3 = FUN_800498e8(iVar1,(int)*(char *)(psVar7 + 1),(int)*(char *)((int)psVar7 + 3),
                         (*(uint *)(psVar7 + 6) | DAT_80571008) & 1 ^ 1);
    if (DAT_80571000 == (code *)0x0) {
      iVar1 = *(int *)(psVar7 + 2);
      if (iVar1 == 1) {
        uVar4 = (**(code **)(psVar7 + 0xc))(psVar7,pfVar2,0,4,*(undefined4 *)(psVar7 + 0xe));
      }
      else if ((iVar1 < 1) && (-1 < iVar1)) {
        uVar4 = FUN_800499e4(pfVar2,0,4);
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = (*DAT_80571000)(psVar7,pfVar2,0,4,DAT_80571004);
    }
    uVar5 = FUN_800497fc();
    FUN_80252f28(1,(float *)&DAT_80335b70,1);
    FUN_802532b4(iVar6,uVar5,1,0,1);
    FUN_8004afe4(uVar5,iVar6,uVar4,uVar3);
  }
  return;
}
