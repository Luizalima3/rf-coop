// ===== 8020ce7c FUN_8020ce7c =====

/* WARNING: Removing unreachable block (ram,0x8020cf40) */
/* WARNING: Removing unreachable block (ram,0x8020ce8c) */

undefined4 FUN_8020ce7c(undefined8 param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  float fVar1;
  int iVar2;
  
  param_2[0x1c] = param_3;
  param_2[0x1e] = param_4;
  (**(code **)(*param_2 + 0x1c))(param_2,param_5);
  (**(code **)(*param_2 + 0x24))(param_1,param_2);
  fVar1 = FLOAT_805767c8;
  param_2[0x1f] = DAT_804890c8;
  param_2[0x20] = DAT_804890cc;
  param_2[0x21] = DAT_804890d0;
  param_2[0x22] = (int)fVar1;
  param_2[0x23] = (int)fVar1;
  param_2[0x24] = 0;
  param_2[0x25] = 0;
  iVar2 = FUN_80031cf8(param_2[0x1c],0xd);
  if (iVar2 != 0) {
    FUN_8007b13c(iVar2,FUN_8020d17c);
    *(int **)(iVar2 + 0x60) = param_2;
  }
  param_2[0x1d] = 1;
  return 1;
}
