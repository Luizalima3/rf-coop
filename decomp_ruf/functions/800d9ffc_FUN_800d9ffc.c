// ===== 800d9ffc FUN_800d9ffc =====

void FUN_800d9ffc(int *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  
  fVar2 = FLOAT_805739e8;
  if ((int)(param_1[0x1d] << 4 | (uint)param_1[0x1d] >> 0x1c) < 0) {
    fVar1 = (float)param_1[0x43];
    param_1[0x43] = (int)(fVar1 - (float)param_1[0x44]);
    if (fVar1 - (float)param_1[0x44] <= fVar2) {
      (**(code **)(*param_1 + 0x80))();
      param_1[0x1d] = param_1[0x1d] & 0xf7ffffff;
    }
  }
  if (((int)(param_1[0x1d] << 1 | (uint)param_1[0x1d] >> 0x1f) < 0) &&
     (puVar3 = FUN_8007b0f4((undefined4 *)&DAT_8046ae14,(int)param_1,(undefined4 *)0x0),
     puVar3 == (undefined4 *)0x0)) {
    FUN_8007b03c((int *)&DAT_8046ae14,param_1);
    param_1[0x1d] = param_1[0x1d] & 0x7fffffff;
    (**(code **)(*param_1 + 0x88))(param_1,0);
  }
  return;
}
