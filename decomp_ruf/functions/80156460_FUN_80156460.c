// ===== 80156460 FUN_80156460 =====

/* WARNING: Removing unreachable block (ram,0x801565a0) */
/* WARNING: Removing unreachable block (ram,0x8015656c) */
/* WARNING: Removing unreachable block (ram,0x80156568) */
/* WARNING: Removing unreachable block (ram,0x80156564) */
/* WARNING: Removing unreachable block (ram,0x80156560) */
/* WARNING: Removing unreachable block (ram,0x80156470) */

void FUN_80156460(int param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  double dVar3;
  float local_48;
  float fStack_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float afStack_30 [3];
  float local_24;
  float local_20;
  float local_1c;
  
  if ((*(int *)(param_2 + *(int *)(param_2 + 0x4c) * 4 + 0x28) < 0) ||
     (iVar1 = FUN_80155bf4(*(int *)(param_2 + 0x4c),(uint *)(param_2 + 0x44)), iVar1 == 0)) {
    *(undefined4 *)(param_2 + 0x20) = 0;
    if (*(int *)(param_2 + 0x54) != 0) {
      FUN_800b31a0(*(int *)(param_2 + 0x54),0xc);
      *(undefined4 *)(param_2 + 0x54) = 0;
    }
  }
  else {
    FUN_80155e88(&local_24,(int *)(param_2 + 0x44));
    if (*(int *)(param_2 + 0x54) == 0) {
      FUN_80156140((double)local_24,(double)local_20,(double)local_1c,param_2);
    }
    if (*(int **)(param_2 + 0x54) != (int *)0x0) {
      pfVar2 = (float *)(**(code **)(**(int **)(param_2 + 0x54) + 0x28))();
      local_3c = *pfVar2;
      local_38 = pfVar2[1];
      local_34 = pfVar2[2];
      FUN_802343a4(&local_24,&local_3c,afStack_30);
      dVar3 = FUN_80234440(afStack_30);
      dVar3 = (double)(float)(dVar3 / (double)FLOAT_80574908);
      FUN_800b2bcc(*(int *)(param_2 + 0x54));
      local_48 = local_24;
      fStack_44 = local_20;
      local_40 = local_1c;
      FUN_800b2cdc((double)(float)((double)FLOAT_80574904 + dVar3),*(int *)(param_2 + 0x54),
                   &local_48,1,0,0,0);
    }
    *(undefined4 *)(param_1 + 4) = 0x5a;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}
