// ===== 800ffdec FUN_800ffdec =====

void FUN_800ffdec(int *param_1)

{
  uint *puVar1;
  
  if (*param_1 != 0) {
    puVar1 = (uint *)FUN_800f7fec(param_1[0x3c],0);
    FUN_8025bd34((uint *)(param_1 + 1),puVar1);
  }
  return;
}
