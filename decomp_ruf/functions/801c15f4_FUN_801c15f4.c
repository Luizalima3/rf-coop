// ===== 801c15f4 FUN_801c15f4 =====

/* WARNING: Removing unreachable block (ram,0x801c174c) */
/* WARNING: Removing unreachable block (ram,0x801c16f4) */
/* WARNING: Removing unreachable block (ram,0x801c16f0) */
/* WARNING: Removing unreachable block (ram,0x801c16ec) */
/* WARNING: Removing unreachable block (ram,0x801c16e8) */
/* WARNING: Removing unreachable block (ram,0x801c1688) */
/* WARNING: Removing unreachable block (ram,0x801c1684) */
/* WARNING: Removing unreachable block (ram,0x801c1680) */
/* WARNING: Removing unreachable block (ram,0x801c167c) */
/* WARNING: Removing unreachable block (ram,0x801c1604) */

void FUN_801c15f4(int param_1,float *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  double dVar3;
  int local_48 [2];
  float local_40;
  float fStack_3c;
  float local_38;
  float local_34;
  float fStack_30;
  float local_2c;
  undefined4 local_28;
  uint uStack_24;
  
  dVar3 = (double)FLOAT_80575cdc;
  *(float *)(param_1 + 0xe8) = FLOAT_80575cd8;
  *(undefined4 *)(param_1 + 0xec) = *param_3;
  *(undefined4 *)(param_1 + 0xf0) = param_3[1];
  *(undefined4 *)(param_1 + 0xf4) = param_3[2];
  FUN_802343c8(dVar3,(float *)(param_1 + 0xec),(float *)(param_1 + 0xec));
  *(undefined4 *)(param_1 + 0xf8) = 300;
  local_48[1] = 0x47;
  local_48[0] = 8;
  dVar3 = FUN_8014a130(local_48,1);
  dVar3 = (double)(float)(dVar3 / (double)FLOAT_80575ce0);
  local_34 = *param_2;
  fStack_30 = param_2[1];
  local_2c = param_2[2];
  uStack_24 = FUN_80149604(local_48 + 1);
  uStack_24 = uStack_24 ^ 0x80000000;
  local_28 = 0x43300000;
  FUN_8006f570((double)FLOAT_80575ce4,
               (double)(float)(dVar3 * (double)(float)((double)CONCAT44(0x43300000,uStack_24) -
                                                      DOUBLE_80575ce8)),param_1,1,&local_34,
               (int *)0x0,0,0x808085);
  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x20000000;
  local_40 = *param_2;
  fStack_3c = param_2[1];
  local_38 = param_2[2];
  piVar1 = FUN_800d7768(0x26,&local_40,&DAT_804b15c0,(float *)&DAT_804890c8);
  *(int **)(param_1 + 0xe4) = piVar1;
  FUN_8010a75c(-0x7fb46260,0x245d);
  uVar2 = FUN_8010a75c(-0x7fb46260,0x245e);
  *(undefined4 *)(param_1 + 0xfc) = uVar2;
  if (*(int *)(param_1 + 0x48) == 0) {
    FUN_8006ff58(param_1);
  }
  return;
}
