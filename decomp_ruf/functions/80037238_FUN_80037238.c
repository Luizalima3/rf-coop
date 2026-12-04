// ===== 80037238 FUN_80037238 =====

void FUN_80037238(int param_1,undefined4 param_2)

{
  if (*(code **)(param_1 + 0x18) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x80037250. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x18))(param_1,*(undefined4 *)(param_1 + 0x20),param_2);
  return;
}
