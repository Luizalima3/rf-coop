// ===== 802e1898 FUN_802e1898 =====

/* WARNING: Removing unreachable block (ram,0x802e193c) */
/* WARNING: Removing unreachable block (ram,0x802e1934) */
/* WARNING: Removing unreachable block (ram,0x802e18b0) */
/* WARNING: Removing unreachable block (ram,0x802e18a8) */

void FUN_802e1898(double param_1,double param_2,int param_3)

{
  double dVar1;
  uint uVar2;
  double dVar3;
  
  uVar2 = (**(code **)(**(int **)(param_3 + 0x48) + 0x10))();
  dVar3 = (double)(float)(param_2 /
                         (double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) -
                                        DOUBLE_80577428));
  uVar2 = (**(code **)(**(int **)(param_3 + 0x48) + 0xc))();
  dVar1 = DOUBLE_80577428;
  *(float *)(param_3 + 0x28) = (float)dVar3;
  *(float *)(param_3 + 0x24) =
       (float)(param_1 / (double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - dVar1));
  return;
}
