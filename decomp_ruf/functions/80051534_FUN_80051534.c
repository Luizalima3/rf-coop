// ===== 80051534 FUN_80051534 =====

/* WARNING: Removing unreachable block (ram,0x800515a4) */
/* WARNING: Removing unreachable block (ram,0x800515a0) */
/* WARNING: Removing unreachable block (ram,0x8005159c) */
/* WARNING: Removing unreachable block (ram,0x80051598) */
/* WARNING: Removing unreachable block (ram,0x8005157c) */
/* WARNING: Removing unreachable block (ram,0x80051578) */
/* WARNING: Removing unreachable block (ram,0x80051574) */
/* WARNING: Removing unreachable block (ram,0x80051570) */

void FUN_80051534(int *param_1,int param_2)

{
  int local_20;
  int iStack_1c;
  int local_18;
  int local_14;
  int iStack_10;
  int local_c;
  
  if ((*param_1 != param_2) && (param_2 != 0)) {
    FUN_80031998();
    param_1[10] = local_20;
    param_1[0xb] = iStack_1c;
    param_1[0xc] = local_18;
    param_1[0xd] = local_14;
    param_1[0xe] = iStack_10;
    param_1[0xf] = local_c;
  }
  *param_1 = param_2;
  return;
}
