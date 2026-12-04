// ===== 80031620 FUN_80031620 =====

void FUN_80031620(int param_1,int param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  
  if (*(int *)(param_3 + 0x28) == 0) {
    pfVar2 = (float *)FUN_8004d97c();
    iVar4 = 0;
    for (iVar5 = 0; iVar5 < (int)(uint)*(ushort *)(param_3 + 0x1e); iVar5 = iVar5 + 1) {
      uVar3 = (uint)*(ushort *)(*(int *)(param_3 + 0x20) + iVar4);
      iVar1 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * uVar3;
      pfVar6 = (float *)(&DAT_8039de80 + uVar3 * 0xc);
      pfVar7 = *(float **)(*(int *)(iVar1 + 0x3c) + 0x70);
      FUN_802337a0(pfVar2,*(float **)(iVar1 + 0x50),pfVar6);
      FUN_802337a0(pfVar6,pfVar7,pfVar6);
      FUN_80233964(pfVar6,(float *)(&DAT_803a0e80 + uVar3 * 0xc));
      iVar4 = iVar4 + 2;
    }
    FUN_8004cc20(0,*(float **)(param_2 + 0x50));
  }
  else {
    iVar5 = 0;
    for (iVar4 = 0; iVar4 < (int)(uint)*(ushort *)(param_3 + 0x1e); iVar4 = iVar4 + 1) {
      uVar3 = (uint)*(ushort *)(*(int *)(param_3 + 0x20) + iVar5);
      iVar1 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * uVar3;
      FUN_802337a0(*(float **)(iVar1 + 0x50),*(float **)(*(int *)(iVar1 + 0x3c) + 0x70),
                   (float *)(&DAT_8039de80 + uVar3 * 0xc));
      FUN_80233964((float *)(&DAT_8039de80 + uVar3 * 0xc),(float *)(&DAT_803a0e80 + uVar3 * 0xc));
      iVar5 = iVar5 + 2;
    }
    FUN_8004cc20(0,(float *)0x0);
  }
  return;
}
