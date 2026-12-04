// ===== 802270d4 FUN_802270d4 =====

void FUN_802270d4(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 0;
  DAT_805714a0 = param_3;
  DAT_805714a4 = param_1;
  for (iVar2 = 0; iVar3 = DAT_805714a4, iVar2 < DAT_805714a0; iVar2 = iVar2 + 1) {
    *(undefined4 *)(iVar1 + DAT_805714a4) = 0xffffffff;
    iVar3 = iVar3 + iVar1;
    iVar1 = iVar1 + 0xc;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 4) = 0;
  }
  DAT_80571498 = param_2 & 0xffffffe0;
  DAT_80570a48 = 0xffffffff;
  DAT_8057149c = DAT_805714a4 + param_3 * 0xc + 0x1fU & 0xffffffe0;
  return;
}
