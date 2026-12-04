// ===== 80035074 FUN_80035074 =====

/* WARNING: Removing unreachable block (ram,0x800350d0) */
/* WARNING: Removing unreachable block (ram,0x800350cc) */
/* WARNING: Removing unreachable block (ram,0x800350c8) */
/* WARNING: Removing unreachable block (ram,0x800350c4) */

void FUN_80035074(undefined8 param_1,float *param_2,int param_3)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  
  cVar1 = *(char *)(param_3 + 1);
  if (cVar1 == '\x03') {
    FUN_80034ddc(param_1,param_2,*(short **)(param_3 + 8));
    return;
  }
  if ('\x02' < cVar1) {
    if (cVar1 == '\b') {
      FUN_80034f94(param_1,param_2,*(int *)(param_3 + 8));
      return;
    }
    return;
  }
  if (cVar1 == '\x01') {
    pfVar5 = *(float **)(param_3 + 8);
    fVar3 = pfVar5[1];
    fVar2 = pfVar5[2];
    fVar4 = pfVar5[3];
    *param_2 = *pfVar5;
    param_2[1] = fVar3;
    param_2[2] = fVar2;
    param_2[3] = fVar4;
    return;
  }
  if (cVar1 < '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x800350bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_3 + 8) + 0x14))();
  return;
}
