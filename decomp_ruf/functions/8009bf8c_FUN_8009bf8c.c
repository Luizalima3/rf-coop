// ===== 8009bf8c FUN_8009bf8c =====

void FUN_8009bf8c(int param_1,int param_2,uint param_3,undefined *param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    return;
  }
  puVar1 = *(undefined4 **)(param_1 + param_2 * 4 + 0xc0);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  if (*(uint *)(param_1 + 0xa0) <= param_3) {
    return;
  }
  if (param_4 == (undefined *)0x0) {
    return;
  }
  FUN_8009f318(puVar1,param_3,param_4,param_5);
  return;
}
