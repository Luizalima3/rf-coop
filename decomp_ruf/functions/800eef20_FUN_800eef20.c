// ===== 800eef20 FUN_800eef20 =====

void FUN_800eef20(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  *(undefined4 *)(param_1 + 0x28) = param_3;
                    /* WARNING: Could not recover jumptable at 0x800eef34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x20) + 0xc))();
  return;
}
