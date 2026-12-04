// ===== 801c7f20 FUN_801c7f20 =====

void FUN_801c7f20(int param_1)

{
  float fVar1;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_28 = DAT_804890e0;
  local_24 = DAT_804890e4;
  local_20 = DAT_804890e8;
  FUN_802343c8((double)*(float *)(param_1 + 0x168),&local_28,&local_28);
  fVar1 = FLOAT_80575da0;
  *(float *)(param_1 + 0x15c) = local_28;
  *(undefined4 *)(param_1 + 0x160) = local_24;
  *(undefined4 *)(param_1 + 0x164) = local_20;
  if (fVar1 <= local_28) {
    *(float *)(param_1 + 0x15c) = DAT_804890e0;
    *(undefined4 *)(param_1 + 0x160) = DAT_804890e4;
    *(undefined4 *)(param_1 + 0x164) = DAT_804890e8;
    *(undefined4 *)(param_1 + 0x124) = 2;
  }
  fVar1 = FLOAT_80575da0 / (FLOAT_80575dcc * *(float *)(param_1 + 0x154));
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x15c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x160);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x164);
  *(float *)(param_1 + 0x168) = *(float *)(param_1 + 0x168) + fVar1;
  return;
}
