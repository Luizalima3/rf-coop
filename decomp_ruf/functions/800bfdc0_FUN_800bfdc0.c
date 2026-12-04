// ===== 800bfdc0 FUN_800bfdc0 =====

void FUN_800bfdc0(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 6;
  if (param_2 != 0) {
    iVar1 = 7;
  }
  param_1[0x282] = iVar1;
                    /* WARNING: Could not recover jumptable at 0x800bfdfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,(&DAT_80468df0)[iVar1 * 0x58],0,0);
  return;
}
