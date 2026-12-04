// ===== 80051e9c FUN_80051e9c =====

/* WARNING: Removing unreachable block (ram,0x80051fb4) */
/* WARNING: Removing unreachable block (ram,0x80051eac) */

void FUN_80051e9c(double param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  FUN_80051d5c();
  iVar2 = DAT_805710ec;
  uVar1 = DAT_805710e8;
  DAT_805710ec = 0;
  FUN_8003d790(0);
  DAT_805710e8 = 0;
  FUN_8004e22c(0);
  FUN_8004ca7c(1);
  FUN_8004cd5c(1);
  FUN_8004b358(0,(float *)0x0,0);
  FUN_8003d05c(param_2,param_2,1);
  FUN_80250b74(0x98,7,4);
  DAT_cc008000 = FLOAT_80572268;
  DAT_cc008000 = FLOAT_80572268;
  DAT_cc008000 = (float)param_1;
  DAT_cc008000 = FLOAT_80572294;
  DAT_cc008000 = FLOAT_80572268;
  DAT_cc008000 = (float)param_1;
  DAT_cc008000 = FLOAT_80572268;
  DAT_cc008000 = FLOAT_80572298;
  DAT_cc008000 = (float)param_1;
  DAT_cc008000 = FLOAT_80572294;
  DAT_cc008000 = FLOAT_80572298;
  DAT_cc008000 = (float)param_1;
  FUN_8004ca7c(0);
  DAT_805710ec = iVar2;
  FUN_8003d790((byte)((byte)((uint)-iVar2 >> 0x18) | (byte)((uint)iVar2 >> 0x18)) >> 7);
  DAT_805710e8 = uVar1;
  FUN_8004e22c((-uVar1 | uVar1) >> 0x1f);
  return;
}
