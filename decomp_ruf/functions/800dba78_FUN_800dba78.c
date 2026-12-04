// ===== 800dba78 FUN_800dba78 =====

/* WARNING: Removing unreachable block (ram,0x800dbb00) */
/* WARNING: Removing unreachable block (ram,0x800dba88) */

undefined4 FUN_800dba78(double param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_800590b4(-0x7fb95e00,param_3,*param_2);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else if ((double)((float)((double)CONCAT44(0x43300000,param_2[0xc]) - DOUBLE_80573a28) *
                    *(float *)(iVar1 + 0x18) - FLOAT_80573a20) <= param_1) {
    uVar2 = 1;
  }
  return uVar2;
}
