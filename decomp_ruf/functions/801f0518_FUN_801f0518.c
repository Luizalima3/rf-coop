// ===== 801f0518 FUN_801f0518 =====

undefined4 FUN_801f0518(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(DAT_80571398 + 0xe4);
  if ((iVar2 == 0x21) ||
     (iVar1 = FUN_800f8a08((char *)(*param_1 + 0xc5)),
     (int)(*(ushort *)(&DAT_8049b002 + iVar2 * 0x38) / 0x19) <= iVar1)) {
    return 1;
  }
  return 0;
}
