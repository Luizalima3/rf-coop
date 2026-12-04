// ===== 801f82dc FUN_801f82dc =====

/* WARNING: Removing unreachable block (ram,0x801f83b0) */
/* WARNING: Removing unreachable block (ram,0x801f82ec) */

double FUN_801f82dc(int param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  
  iVar2 = FUN_800d56bc(param_1);
  if (iVar2 == 0) {
    fVar1 = FLOAT_8057663c;
  }
  else {
    uVar3 = FUN_801f8428(param_1);
    if (uVar3 == 0) {
      dVar4 = FUN_800d3b00(param_1);
    }
    else {
      uVar3 = FUN_800d56bc(param_1);
      dVar4 = FUN_800d3b08();
      dVar5 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uVar3 - 1 ^ 0x80000000) -
                                             DOUBLE_80576648) * dVar4);
      dVar4 = FUN_800d3b00(param_1);
      dVar4 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) -
                                             DOUBLE_80576648) * dVar4 + dVar5);
    }
    dVar5 = (double)(**(code **)(*(int *)(param_1 + 0x738) + 0x20))(param_1);
    fVar1 = (float)((double)FLOAT_80576644 * dVar5 + dVar4);
  }
  return (double)fVar1;
}
