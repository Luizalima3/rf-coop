// ===== 80221d88 FUN_80221d88 =====

/* WARNING: Removing unreachable block (ram,0x80221f94) */
/* WARNING: Removing unreachable block (ram,0x80221f8c) */
/* WARNING: Removing unreachable block (ram,0x80221da0) */
/* WARNING: Removing unreachable block (ram,0x80221d98) */

void FUN_80221d88(int *param_1)

{
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int *piVar4;
  double dVar5;
  double dVar6;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_38;
  uint uStack_34;
  
  FUN_800d5e7c(param_1);
  iVar1 = param_1[0x2f];
  if (iVar1 == 2) {
    iVar1 = param_1[0x30];
    param_1[0x30] = iVar1 + -1;
    if (iVar1 + -1 < 0) {
      param_1[0x2f] = 0;
      param_1[0x30] = 0x3c;
    }
  }
  else if (iVar1 < 2) {
    if (((iVar1 != 0) && (-1 < iVar1)) &&
       (iVar1 = param_1[0x30], param_1[0x30] = iVar1 + -1, iVar1 + -1 < 0)) {
      param_1[0x2f] = 3;
      param_1[0x30] = 0x3c;
    }
  }
  else if (iVar1 < 4) {
    iVar1 = (**(code **)(*param_1 + 0x28))(param_1);
    dVar6 = (double)*(float *)(iVar1 + 8);
    pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    dVar6 = (double)FUN_80089fc8((double)*pfVar2,dVar6,&DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
    local_38 = 0x43300000;
    uStack_34 = param_1[0x30] ^ 0x80000000;
    dVar5 = (double)(FLOAT_80576a38 *
                    (FLOAT_80576a3c -
                    (float)((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_80576a48)));
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    local_48 = *puVar3;
    local_44 = (float)((double)(float)puVar3[1] - dVar5);
    local_40 = puVar3[2];
    if (FLOAT_80576a40 <= (float)((double)local_44 - dVar6)) {
      (**(code **)(*param_1 + 0x1c))(param_1,&local_48);
    }
    else {
      local_44 = (float)dVar6;
      (**(code **)(*param_1 + 0x50))(param_1,&local_48);
      param_1[0x2f] = 4;
      FUN_8010a75c(-0x7fb46260,0x41a);
      local_44 = local_44 + FLOAT_80576a44;
      piVar4 = FUN_800d7768(0x5e,&local_48,&DAT_804b15c0,(float *)&DAT_804890c8);
      param_1[0x2e] = (int)piVar4;
    }
    if (param_1[0x30] != 0) {
      param_1[0x30] = param_1[0x30] + -1;
    }
  }
  return;
}
