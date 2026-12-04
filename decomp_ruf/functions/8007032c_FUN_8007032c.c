// ===== 8007032c FUN_8007032c =====

undefined4
FUN_8007032c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
            ,undefined1 param_6)

{
  FUN_8007095c(param_1,param_2,&DAT_804890c8,&DAT_804890c8,param_5,param_6);
  *(undefined4 *)(param_1 + 0x84) = 1;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  return 1;
}
