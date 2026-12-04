// ===== 8009fc60 FUN_8009fc60 =====

undefined4 FUN_8009fc60(undefined4 *param_1,undefined4 *param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    if (param_4 <= uVar2) {
      return 0;
    }
    uVar1 = FUN_8009fcd4(param_1,param_2,param_3);
    if ((char)uVar1 != '\0') break;
    uVar2 = uVar2 + 1;
    param_3 = param_3 + 8;
  }
  return 1;
}
