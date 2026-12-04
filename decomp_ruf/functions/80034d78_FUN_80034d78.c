// ===== 80034d78 FUN_80034d78 =====

/* WARNING: Removing unreachable block (ram,0x80034dd4) */
/* WARNING: Removing unreachable block (ram,0x80034dd0) */
/* WARNING: Removing unreachable block (ram,0x80034dcc) */
/* WARNING: Removing unreachable block (ram,0x80034dc8) */

void FUN_80034d78(undefined8 param_1,float *param_2,char *param_3)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  
  cVar1 = *param_3;
  if (cVar1 == '\x03') {
    FUN_80034c44(param_1,(int)param_2,*(short **)(param_3 + 4));
    return;
  }
  if ('\x02' < cVar1) {
    if (cVar1 == '\a') {
      FUN_80034cfc(param_1,(int)param_2,*(int *)(param_3 + 4));
      return;
    }
    return;
  }
  if (cVar1 == '\x01') {
    pfVar4 = *(float **)(param_3 + 4);
    fVar3 = pfVar4[1];
    fVar2 = pfVar4[2];
    *param_2 = *pfVar4;
    param_2[1] = fVar3;
    param_2[2] = fVar2;
    return;
  }
  if (cVar1 < '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x80034dc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_3 + 4) + 0x14))();
  return;
}
