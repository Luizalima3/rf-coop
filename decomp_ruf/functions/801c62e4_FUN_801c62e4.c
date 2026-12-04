// ===== 801c62e4 FUN_801c62e4 =====

/* WARNING: Removing unreachable block (ram,0x801c6468) */
/* WARNING: Removing unreachable block (ram,0x801c62f4) */

uint FUN_801c62e4(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  double dVar4;
  int local_28;
  int local_24 [3];
  
  iVar1 = *(int *)(param_1 + 0xec);
  if (iVar1 == 1) {
    if (FLOAT_80575d8c <= *(float *)(param_2[0x1c] + 0x54)) {
      if (*(int *)(param_1 + 0x50) != 0) {
        FUN_80070068(param_1 + 8);
      }
      *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + 1;
    }
  }
  else if (((iVar1 < 1) && (-1 < iVar1)) && (FLOAT_80575d50 <= *(float *)(param_2[0x1c] + 0x54))) {
    puVar3 = (undefined4 *)(**(code **)(*param_2 + 0x28))(param_2);
    FUN_800d782c(0x86,puVar3,(float *)&DAT_804890c8,&DAT_804b15c0);
    if (*(int *)(param_1 + 0x50) == 0) {
      local_24[0] = param_2[0x54];
      local_28 = 8;
      dVar4 = FUN_8014a130(&local_28,3);
      dVar4 = (double)(float)(dVar4 / (double)FLOAT_80575ce0);
      local_24[2] = FUN_801495bc(local_24);
      local_24[2] = local_24[2] ^ 0x80000000;
      local_24[1] = 0x43300000;
      dVar4 = (double)(float)(dVar4 * (double)(float)((double)CONCAT44(0x43300000,local_24[2]) -
                                                     DOUBLE_80575ce8));
      puVar3 = (undefined4 *)(**(code **)(*param_2 + 0x28))(param_2);
      FUN_8006f570((double)FLOAT_80575d88,dVar4,param_1 + 8,0,puVar3,(int *)0x0,0,0x2045);
      if (*(int *)(param_1 + 0x50) == 0) {
        FUN_8006ff58(param_1 + 8);
      }
    }
    *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + 1;
  }
  uVar2 = countLeadingZeros(param_2[0x44]);
  return uVar2 >> 5;
}
