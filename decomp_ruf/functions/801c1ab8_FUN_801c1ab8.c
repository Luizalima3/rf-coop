// ===== 801c1ab8 FUN_801c1ab8 =====

/* WARNING: Removing unreachable block (ram,0x801c1c0c) */
/* WARNING: Removing unreachable block (ram,0x801c1bc0) */
/* WARNING: Removing unreachable block (ram,0x801c1bbc) */
/* WARNING: Removing unreachable block (ram,0x801c1bb8) */
/* WARNING: Removing unreachable block (ram,0x801c1bb4) */
/* WARNING: Removing unreachable block (ram,0x801c1b54) */
/* WARNING: Removing unreachable block (ram,0x801c1b50) */
/* WARNING: Removing unreachable block (ram,0x801c1b4c) */
/* WARNING: Removing unreachable block (ram,0x801c1b48) */
/* WARNING: Removing unreachable block (ram,0x801c1ac8) */

void FUN_801c1ab8(int *param_1,float *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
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
  
  (**(code **)(*param_1 + 0xc))();
  DAT_805713a0 = DAT_805713a0 + 1;
  param_1[0x3a] = *param_3;
  param_1[0x3b] = param_3[1];
  param_1[0x3c] = param_3[2];
  param_1[0x3d] = 0xb4;
  local_48[1] = 0x47;
  local_48[0] = 8;
  dVar3 = FUN_8014a130(local_48,2);
  dVar3 = (double)(float)(dVar3 / (double)FLOAT_80575ce0);
  local_34 = *param_2;
  fStack_30 = param_2[1];
  local_2c = param_2[2];
  uStack_24 = FUN_80149604(local_48 + 1);
  uStack_24 = uStack_24 ^ 0x80000000;
  local_28 = 0x43300000;
  FUN_8006f570((double)FLOAT_80575cf8,
               (double)(float)(dVar3 * (double)(float)((double)CONCAT44(0x43300000,uStack_24) -
                                                      DOUBLE_80575ce8)),(int)param_1,1,&local_34,
               (int *)0x0,0,0x408085);
  param_1[0x19] = param_1[0x19] & 0xdfffffff;
  local_40 = *param_2;
  fStack_3c = param_2[1];
  local_38 = param_2[2];
  piVar1 = FUN_800d7768(0x8f,&local_40,&DAT_804b15c0,(float *)&DAT_804890c8);
  param_1[0x39] = (int)piVar1;
  iVar2 = FUN_8010a75c(-0x7fb46260,0x2460);
  param_1[0x3e] = iVar2;
  if (param_1[0x12] == 0) {
    FUN_8006ff58((int)param_1);
  }
  return;
}
