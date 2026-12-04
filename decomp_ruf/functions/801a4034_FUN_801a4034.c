// ===== 801a4034 FUN_801a4034 =====

void FUN_801a4034(int *param_1)

{
  double dVar1;
  float local_18;
  int local_14;
  int local_10;
  
  local_18 = (float)param_1[0x5f];
  local_14 = param_1[0x60];
  local_10 = param_1[0x61];
  FUN_802343c8((double)(float)param_1[0x35b],&local_18,&local_18);
  dVar1 = FUN_80234440(&local_18);
  if (dVar1 <= (double)FLOAT_805758b0) {
    local_18 = DAT_804890c8;
    local_14 = DAT_804890cc;
    local_10 = DAT_804890d0;
  }
  param_1[0x5c] = (int)DAT_804890c8;
  param_1[0x5d] = DAT_804890cc;
  param_1[0x5e] = DAT_804890d0;
  param_1[0x5f] = (int)local_18;
  param_1[0x60] = local_14;
  param_1[0x61] = local_10;
  FUN_801a2fdc(param_1,4);
  return;
}
