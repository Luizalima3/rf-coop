// ===== 801c36ec FUN_801c36ec =====

void FUN_801c36ec(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[4];
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x801c3714. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x18))(piVar1,*param_1,param_2);
  return;
}
