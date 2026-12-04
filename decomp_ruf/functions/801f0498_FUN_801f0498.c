// ===== 801f0498 FUN_801f0498 =====

undefined4 FUN_801f0498(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(DAT_80571398 + 0xe4);
  if ((iVar2 == 0x21) ||
     (iVar1 = FUN_800f8a08((char *)(*param_1 + 0xc4)),
     (int)((ushort)(&DAT_8049b000)[iVar2 * 0x1c] / 0x19) <= iVar1)) {
    return 1;
  }
  return 0;
}
