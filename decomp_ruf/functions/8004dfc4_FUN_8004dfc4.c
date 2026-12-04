// ===== 8004dfc4 FUN_8004dfc4 =====

/* WARNING: Removing unreachable block (ram,0x8004e024) */
/* WARNING: Removing unreachable block (ram,0x8004dfd4) */

undefined4 FUN_8004dfc4(double param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((double)*(float *)(param_3 + 0x18) < param_1) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_8004df80(param_1,param_3);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = FUN_8004dd70(param_1,param_2,iVar1);
    }
  }
  return uVar2;
}
