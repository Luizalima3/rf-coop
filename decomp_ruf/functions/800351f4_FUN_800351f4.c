// ===== 800351f4 FUN_800351f4 =====

/* WARNING: Removing unreachable block (ram,0x80035250) */
/* WARNING: Removing unreachable block (ram,0x8003524c) */
/* WARNING: Removing unreachable block (ram,0x80035248) */
/* WARNING: Removing unreachable block (ram,0x80035244) */

void FUN_800351f4(undefined8 param_1,float *param_2,int param_3)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  
  cVar1 = *(char *)(param_3 + 2);
  if (cVar1 == '\x03') {
    FUN_800350d8(param_1,(int)param_2,*(short **)(param_3 + 0xc));
    return;
  }
  if ('\x02' < cVar1) {
    if (cVar1 == '\a') {
      FUN_80035178(param_1,(int)param_2,*(int *)(param_3 + 0xc));
      return;
    }
    return;
  }
  if (cVar1 == '\x01') {
    pfVar4 = *(float **)(param_3 + 0xc);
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
                    /* WARNING: Could not recover jumptable at 0x8003523c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_3 + 0xc) + 0x14))();
  return;
}
