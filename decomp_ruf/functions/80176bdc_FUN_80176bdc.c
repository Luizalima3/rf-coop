// ===== 80176bdc FUN_80176bdc =====

void FUN_80176bdc(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar2 = DAT_8046ad74;
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    puVar1 = (undefined4 *)*puVar2;
    piVar3 = (int *)puVar2[2];
    puVar2 = puVar1;
  } while ((piVar3 == (int *)0x0) || (*(int *)(param_1 + 0x148) != piVar3[0x55]));
  if (param_2 == 0) {
    piVar3[0x52] = piVar3[0x52] | 0x10000000;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x80176c28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x1b0))(piVar3,0);
  return;
}
