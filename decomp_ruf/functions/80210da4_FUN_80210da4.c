// ===== 80210da4 FUN_80210da4 =====

void FUN_80210da4(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 4) {
    iVar1 = param_1 + param_2 * 0xf8;
    if (*(int *)(iVar1 + 0x4f8) == 0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x80210de8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iVar1 + 0x488) + 0x18))();
    return;
  }
  if (*(int *)(param_1 + 0x1098) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x80210dc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x1028) + 0x18))();
  return;
}
