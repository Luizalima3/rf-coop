// ===== 801b0204 FUN_801b0204 =====

void FUN_801b0204(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  int aiStack_48 [2];
  float local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  
  FUN_80320f94(aiStack_48,(undefined4 *)(param_1 + 0xf0));
  iVar2 = FUN_80321010(aiStack_48);
  if (iVar2 != 0) {
    iVar2 = FUN_80321010(aiStack_48);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    bVar1 = false;
    if ((iVar2 == 1) || (iVar2 == 2)) {
      bVar1 = true;
    }
    if (bVar1) {
      pfVar3 = (float *)(*(int *)(*(int *)(param_2 + 0x70) + 0x38) +
                        *(int *)(*(int *)(param_2 + 0x70) + 0x3c) * 0xa8);
      fVar4 = pfVar3[0x13];
      local_14 = pfVar3[0xb];
      local_18 = *(undefined4 *)((int)fVar4 + 0x28);
      local_1c = pfVar3[9];
      local_20 = pfVar3[8];
      local_24 = pfVar3[7];
      local_28 = *(undefined4 *)((int)fVar4 + 0x18);
      local_2c = pfVar3[5];
      local_30 = pfVar3[4];
      local_34 = pfVar3[3];
      local_38 = *(undefined4 *)((int)fVar4 + 8);
      local_3c = pfVar3[1];
      local_40 = *pfVar3;
      iVar2 = FUN_80321010(aiStack_48);
      FUN_80311368(iVar2,&local_40);
    }
  }
  return;
}
