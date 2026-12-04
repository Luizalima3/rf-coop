// ===== 800bfcec FUN_800bfcec =====

void FUN_800bfcec(int *param_1,uint param_2)

{
  int iVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_80572e78;
  iVar1 = (int)(-param_2 | param_2) >> 0x1f;
  param_1[0x282] = -iVar1;
                    /* WARNING: Could not recover jumptable at 0x800bfd24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x54))(dVar2,param_1,(&DAT_80468df0)[iVar1 * -0x58],0,0);
  return;
}
