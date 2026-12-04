// ===== 802d6fa0 FUN_802d6fa0 =====

/* WARNING: Removing unreachable block (ram,0x802d704c) */
/* WARNING: Removing unreachable block (ram,0x802d7044) */
/* WARNING: Removing unreachable block (ram,0x802d6fb8) */
/* WARNING: Removing unreachable block (ram,0x802d6fb0) */

void FUN_802d6fa0(double param_1,double param_2,int param_3)

{
  double dVar1;
  uint uVar2;
  double dVar3;
  
  uVar2 = (**(code **)(**(int **)(param_3 + 0x48) + 0x10))();
  dVar3 = (double)(float)(param_2 /
                         (double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) -
                                        DAT_80348ae0));
  uVar2 = (**(code **)(**(int **)(param_3 + 0x48) + 0xc))();
  dVar1 = DAT_80348ae0;
  *(float *)(param_3 + 0x28) = (float)dVar3;
  *(float *)(param_3 + 0x24) =
       (float)(param_1 / (double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - dVar1));
  return;
}
