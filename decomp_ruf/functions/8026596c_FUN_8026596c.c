// ===== 8026596c FUN_8026596c =====

void FUN_8026596c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (param_1 + 0x7faff450) / 0x30 + (param_1 + 0x7faff450 >> 0x1f);
  iVar1 = iVar1 - (iVar1 >> 0x1f);
  if (((&DAT_80500af0)[iVar1 * 8] != -1) &&
     (iVar2 = FUN_80265534((&DAT_80500af0)[iVar1 * 8],(&DAT_80500af4)[iVar1 * 8],
                           (&DAT_80500af8)[iVar1 * 8],(&DAT_80500afc)[iVar1 * 8],
                           (&DAT_80500b00)[iVar1 * 8],(&DAT_80500b04)[iVar1 * 8]), iVar2 != 0)) {
    (&DAT_80500af0)[iVar1 * 8] = 0xffffffff;
  }
  return;
}
