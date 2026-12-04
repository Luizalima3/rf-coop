// ===== 801a2310 FUN_801a2310 =====

void FUN_801a2310(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  
  local_18 = 0;
  local_1c = FLOAT_80575868;
  local_14 = 0;
  local_13 = 0;
  local_28 = *param_2;
  local_24 = param_2[1];
  local_20 = param_2[2];
  piVar1 = FUN_800eb4f0(0x4f,0,&local_28,0);
  FUN_8007b03c(&DAT_8046ad74,piVar1);
  piVar1[0x5b6] = *param_3;
  piVar1[0x5b7] = param_3[1];
  piVar1[0x5b8] = param_3[2];
  piVar1[0x57] = DAT_8046ad78;
  return;
}
