// ===== 80101108 FUN_80101108 =====

/* WARNING: Removing unreachable block (ram,0x801011a8) */
/* WARNING: Removing unreachable block (ram,0x80101118) */

void FUN_80101108(double param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_40 [2];
  float local_38;
  float local_28;
  
  iVar2 = *param_2;
  *(float *)(iVar2 + 0x4c) = (float)(param_1 * (double)((float)param_2[10] - (float)param_2[8]));
  *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar2 + 0x50);
  iVar3 = *param_2;
  bVar1 = FUN_802e6974(iVar3);
  for (iVar2 = 0; iVar2 < (int)(uint)bVar1; iVar2 = iVar2 + 1) {
    FUN_802e697c(iVar3,iVar2,auStack_40);
    local_38 = (float)param_1;
    local_28 = (float)param_1;
    FUN_802e6984(iVar3,iVar2,auStack_40);
  }
  return;
}
