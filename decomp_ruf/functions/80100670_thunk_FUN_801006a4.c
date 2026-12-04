// ===== 80100670 thunk_FUN_801006a4 =====

void thunk_FUN_801006a4(undefined4 *param_1,short *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  if ((param_2 != (short *)0x0) && (*param_2 != 0)) {
    puVar1 = (undefined4 *)FUN_80052c3c();
    FUN_800cb808(puVar1);
    FUN_800cd5b0((int)puVar1,param_3);
    FUN_80100890(param_1,param_2,(int)puVar1);
  }
  return;
}
