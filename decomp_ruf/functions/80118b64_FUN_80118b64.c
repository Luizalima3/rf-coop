// ===== 80118b64 FUN_80118b64 =====

void FUN_80118b64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  int iVar2;
  undefined4 auStack_18 [6];
  
  FUN_800a5f50(auStack_18);
  piVar1 = (int *)FUN_800545e4();
  FUN_800a6034(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_18,piVar1,
               0x392);
  FUN_80118a08();
  iVar2 = FUN_80118a70((int)auStack_18);
  if (iVar2 == 0) {
    FUN_800a5f8c(auStack_18,-1);
  }
  else {
    FUN_800a5f8c(auStack_18,-1);
  }
  return;
}
