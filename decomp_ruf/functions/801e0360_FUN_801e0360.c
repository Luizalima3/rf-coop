// ===== 801e0360 FUN_801e0360 =====

void FUN_801e0360(int param_1,float *param_2)

{
  double dVar1;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = *(float *)(param_1 + 0x1ec);
  local_18 = *(undefined4 *)(param_1 + 0x1f0);
  local_14 = *(undefined4 *)(param_1 + 500);
  local_28 = *param_2;
  local_24 = param_2[1];
  local_20 = param_2[2];
  FUN_802343a4(&local_28,&local_1c,&local_28);
  dVar1 = FUN_80234440(&local_28);
  if ((double)FLOAT_805709cc <= dVar1) {
    FUN_801dc450(&local_28);
    dVar1 = FUN_80040a00();
    FUN_802343c8((double)(FLOAT_8057629c * FLOAT_80576204 * (float)(dVar1 - (double)FLOAT_80576218))
                 ,&local_28,&local_28);
    FUN_80234380(&local_28,&local_1c,&local_28);
    dVar1 = FUN_801dc33c(&local_28);
    *param_2 = local_28;
    param_2[1] = (float)dVar1;
    param_2[2] = local_20;
  }
  else {
    dVar1 = FUN_801dc33c(param_2);
    param_2[1] = (float)dVar1;
  }
  return;
}
