// ===== 801c65a4 FUN_801c65a4 =====

undefined4 FUN_801c65a4(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar2 = *(int *)(param_1 + 0xc) + -1;
  *(int *)(param_1 + 0xc) = iVar2;
  if (iVar2 < 1) {
    FUN_80157f30(*(int **)(param_1 + 8));
    uVar3 = 0;
  }
  else {
    pfVar4 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
    iVar2 = DAT_805710e0 * 0x6d0;
    local_20 = *(float *)(&DAT_803d19fc + iVar2);
    local_1c = *(float *)(&DAT_803d1a00 + iVar2);
    local_18 = *(float *)(&DAT_803d1a04 + iVar2);
    FUN_802343a4(&local_20,pfVar4,&local_20);
    bVar1 = false;
    if (((FLOAT_80575cfc == local_20) && (FLOAT_80575cfc == local_1c)) &&
       (FLOAT_80575cfc == local_18)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4(&local_20,&local_20);
    }
    FUN_802343c8((double)FLOAT_80575d90,&local_20,&local_20);
    pfVar4 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
    local_38 = *pfVar4;
    local_34 = pfVar4[1];
    local_30 = pfVar4[2];
    FUN_80234380(&local_38,&local_20,&local_38);
    local_2c = local_38;
    local_28 = local_34;
    local_24 = local_30;
    FUN_8015811c(*(int **)(param_1 + 8),&local_2c);
    uVar3 = 1;
  }
  return uVar3;
}
