// ===== 80273964 FUN_80273964 =====

void FUN_80273964(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 extraout_f1;
  
  if (param_9 == 0) {
    DAT_805038d9 = '\x01';
    iVar1 = FUN_802711b0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_80503788,(&DAT_805038ec)[DAT_805038da],(&DAT_805038f4)[DAT_805038da],
                         FUN_80273a34,-0x7fafc7ec);
    param_1 = extraout_f1;
    if (iVar1 == 0) {
      return;
    }
  }
  if (DAT_805038da == 0) {
    DAT_805038e0 = param_9;
  }
  (&DAT_805038fc)[DAT_805038da] = 0;
  if ((DAT_805038d9 == '\0') ||
     (iVar1 = FUN_80271d50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (undefined4 *)&DAT_80503788,&LAB_80273ce4,-0x7fafc7ec), iVar1 != 0)) {
    FUN_80273ba8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}
