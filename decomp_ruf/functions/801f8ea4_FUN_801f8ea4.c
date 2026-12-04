// ===== 801f8ea4 FUN_801f8ea4 =====

/* WARNING: Removing unreachable block (ram,0x801f8fac) */
/* WARNING: Removing unreachable block (ram,0x801f8eb4) */

void FUN_801f8ea4(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  undefined8 local_28;
  
  if ((2 < *param_1) && (param_1[2] != -1)) {
    iVar3 = FUN_8004c670(param_1[2],0);
    if (iVar3 != 0) {
      FUN_8004b358(iVar3,(float *)0x0,0);
    }
    fVar2 = (float)param_1[3];
    if (param_1[2] == -1) {
      fVar1 = FLOAT_80576650;
    }
    else {
      iVar3 = FUN_8004c670(param_1[2],0);
      local_28 = (double)CONCAT44(0x43300000,*(ushort *)(*(int *)(iVar3 + 0x14) + 8) ^ 0x80000000);
      fVar1 = (float)(local_28 - DOUBLE_80576668);
    }
    dVar4 = (double)fVar1;
    if (param_1[2] == -1) {
      fVar1 = FLOAT_80576650;
    }
    else {
      iVar3 = FUN_8004c670(param_1[2],0);
      local_28 = (double)CONCAT44(0x43300000,*(ushort *)(*(int *)(iVar3 + 0x14) + 10) ^ 0x80000000);
      fVar1 = (float)(local_28 - DOUBLE_80576668);
    }
    FUN_800a3d9c((double)FLOAT_80576660,(double)FLOAT_80576664,dVar4,(double)fVar1,(char)(int)fVar2)
    ;
  }
  return;
}
