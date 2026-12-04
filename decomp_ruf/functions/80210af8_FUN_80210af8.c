// ===== 80210af8 FUN_80210af8 =====

void FUN_80210af8(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float local_38;
  float local_34;
  float local_30;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar3 = *(int *)(param_1 + 0x408);
  local_20 = FLOAT_80576880;
  local_1c = FLOAT_80576880;
  local_18 = FLOAT_80576880;
  if (iVar3 != 0) {
    uVar4 = *(undefined4 *)(iVar3 + 0x30);
    *(undefined4 *)(iVar3 + 0x30) = 0;
    FUN_80100db8(&local_38,*(undefined4 *)(param_1 + 0x408));
    *(undefined4 *)(*(int *)(param_1 + 0x408) + 0x30) = uVar4;
    local_20 = local_38 + DAT_804b9d60;
    local_18 = local_30;
    local_1c = -local_34 + DAT_804b9d5c;
  }
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *(float *)(param_1 + 600) = *param_2 + local_20;
  *(float *)(param_1 + 0x25c) = fVar1 + local_1c;
  *(float *)(param_1 + 0x260) = fVar2 + local_18;
  return;
}
