// ===== 800d3b78 FUN_800d3b78 =====

/* WARNING: Removing unreachable block (ram,0x800d3ca8) */
/* WARNING: Removing unreachable block (ram,0x800d3ca0) */
/* WARNING: Removing unreachable block (ram,0x800d3b90) */
/* WARNING: Removing unreachable block (ram,0x800d3b88) */

void FUN_800d3b78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,float *param_10,float *param_11,undefined4 param_12,undefined4 param_13
                 ,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined8 extraout_f1;
  double dVar4;
  double dVar5;
  undefined4 in_stack_ffffffb8;
  
  iVar1 = *(int *)(param_9 + 0x518);
  if (iVar1 == 4) {
    dVar4 = (double)FLOAT_8057314c;
    dVar5 = dVar4;
  }
  else if ((iVar1 < 4) && (2 < iVar1)) {
    dVar4 = (double)FLOAT_80573148;
    dVar5 = dVar4;
  }
  else {
    dVar4 = (double)FLOAT_80573150;
    dVar5 = (double)FLOAT_8057314c;
  }
  iVar1 = FUN_800d3b18(param_9,(uint *)s_padding_80338914);
  if (iVar1 != 0) {
    if (*(char *)(iVar1 + 10) != '\x01') {
      FUN_802e41c0(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_types_h_805707a8,0x3f6,s_NW4R_Failed_assertion_GetType_____80355c34,param_12,
                   param_13,param_14,param_15,param_16,in_stack_ffffffb8);
    }
    puVar3 = (uint *)(iVar1 + *(int *)(iVar1 + 4));
    if (puVar3 != (uint *)0x0) {
      dVar5 = (double)(float)((double)CONCAT44(0x43300000,*puVar3 ^ 0x80000000) - DOUBLE_80573158);
      dVar4 = (double)(float)((double)CONCAT44(0x43300000,puVar3[1] ^ 0x80000000) - DOUBLE_80573158)
      ;
    }
  }
  uVar2 = FUN_800d3f34();
  if (uVar2 != 0) {
    dVar5 = (double)(float)(dVar5 * (double)FLOAT_80573154);
  }
  if (param_10 != (float *)0x0) {
    *param_10 = (float)dVar5;
  }
  if (param_11 != (float *)0x0) {
    *param_11 = (float)dVar4;
  }
  return;
}
