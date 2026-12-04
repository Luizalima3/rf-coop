// ===== 8007f7e4 FUN_8007f7e4 =====

void FUN_8007f7e4(int *param_1)

{
  float fVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  fVar1 = FLOAT_80572860;
  uVar3 = param_1[0x52];
  param_1[0x5f] = DAT_804890c8;
  param_1[0x60] = DAT_804890cc;
  param_1[0x61] = DAT_804890d0;
  param_1[0x5c] = DAT_804890c8;
  param_1[0x5d] = DAT_804890cc;
  param_1[0x5e] = DAT_804890d0;
  param_1[0x62] = (int)fVar1;
  param_1[99] = (int)fVar1;
  param_1[0x52] = uVar3 | 0x20000000;
  if ((int)(uVar3 | 0x20000000) < 0) {
    param_1[0x9c] = 0;
  }
  FUN_800a264c((int)(param_1 + 0x9f));
  if (-1 < (int)(param_1[0x52] << 4 | (uint)param_1[0x52] >> 0x1c)) {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_800d783c(0x75,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
  }
  FUN_8007f7d4((int)param_1);
  return;
}
