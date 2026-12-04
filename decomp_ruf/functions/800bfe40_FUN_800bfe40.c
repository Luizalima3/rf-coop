// ===== 800bfe40 FUN_800bfe40 =====

void FUN_800bfe40(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 2;
  if (param_2 != 0) {
    iVar1 = 3;
  }
  param_1[0x282] = iVar1;
                    /* WARNING: Could not recover jumptable at 0x800bfe7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,(&DAT_80468df0)[iVar1 * 0x58],0,0);
  return;
}
