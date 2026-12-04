// ===== 801f7edc FUN_801f7edc =====

/* WARNING: Removing unreachable block (ram,0x801f8034) */
/* WARNING: Removing unreachable block (ram,0x801f802c) */
/* WARNING: Removing unreachable block (ram,0x801f8024) */
/* WARNING: Removing unreachable block (ram,0x801f7efc) */
/* WARNING: Removing unreachable block (ram,0x801f7ef4) */
/* WARNING: Removing unreachable block (ram,0x801f7eec) */

void FUN_801f7edc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  double extraout_f1;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  iVar1 = FUN_80255a0c();
  dVar7 = extraout_f1;
  iVar2 = FUN_800d56bc(iVar1);
  if (iVar2 != 0) {
    uVar3 = FUN_800d569c(iVar1);
    puVar4 = thunk_FUN_80052c3c();
    dVar7 = FUN_801f81f0(dVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1);
    dVar8 = FUN_800d5a00(iVar1);
    dVar9 = FUN_800d59f0(iVar1);
    dVar9 = (double)(float)(dVar9 + dVar8);
    dVar8 = (double)(**(code **)(*(int *)(iVar1 + 0x738) + 0x20))(iVar1);
    dVar9 = (double)(float)(dVar9 + dVar8);
    for (uVar6 = 0; ((int)uVar6 < iVar2 && (uVar6 != uVar3)); uVar6 = uVar6 + 1) {
      uVar5 = FUN_801f8428(iVar1);
      if (uVar5 == 0) {
        dVar8 = FUN_801f8054(dVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,
                             uVar6);
        dVar7 = (double)(float)(dVar7 + dVar8);
        dVar8 = (double)(**(code **)(*(int *)(iVar1 + 0x738) + 0x1c))(iVar1);
        dVar7 = (double)(float)(dVar7 + dVar8);
      }
      else {
        dVar10 = FUN_800d3b08();
        dVar8 = FUN_800d3b00(iVar1);
        dVar9 = (double)(float)(dVar9 + (double)(float)(dVar8 + dVar10));
      }
    }
    *(float *)(puVar4 + 0xc) = (float)dVar7;
    *(float *)(puVar4 + 0x10) = (float)dVar9;
    *(float *)(puVar4 + 0x18) = (float)dVar7;
    *(float *)(puVar4 + 0x1c) = (float)dVar9;
    dVar8 = FUN_801f8054(dVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,uVar3);
    dVar10 = FUN_800d3b00(iVar1);
    FUN_800d5a98(dVar7,dVar9,dVar8,dVar10);
  }
  FUN_80255a58();
  return;
}
