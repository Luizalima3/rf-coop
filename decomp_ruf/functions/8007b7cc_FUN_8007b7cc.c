// ===== 8007b7cc FUN_8007b7cc =====

undefined4 FUN_8007b7cc(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  
  iVar3 = 0;
  iVar4 = 0;
  while( true ) {
    if ((int)(uint)*(ushort *)(param_2 + 0x1e) <= iVar3) {
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0x38) +
            *(int *)(param_1 + 0x3c) * (uint)*(ushort *)(*(int *)(param_2 + 0x20) + iVar4);
    if (*(int *)(iVar2 + 0x40) == 0) {
      pfVar5 = *(float **)(iVar2 + 0x54);
    }
    else {
      pfVar5 = (float *)(*(int *)(*(int *)(iVar2 + 0x40) + 0x20) + 0x40);
    }
    pfVar6 = *(float **)(iVar2 + 0x50);
    piVar1 = FUN_8004d970();
    if (*piVar1 == 0) {
      iVar2 = FUN_8007b204(pfVar5,pfVar6,(int)piVar1);
    }
    else {
      iVar2 = FUN_8007b504(pfVar5,pfVar6,(int)piVar1);
    }
    if (iVar2 != 0) break;
    iVar4 = iVar4 + 2;
    iVar3 = iVar3 + 1;
  }
  return 1;
}
