// ===== 80192448 FUN_80192448 =====

undefined4 FUN_80192448(undefined4 *param_1)

{
  sbyte sVar2;
  wchar_t *pwVar1;
  uint uVar3;
  
  uVar3 = (uint)*(ushort *)(*(int *)(DAT_80571398 + 0x38) + 0x20c);
  sVar2 = FUN_8015f2b0(-0x7fb60e50,uVar3);
  if ((1 << sVar2 & 0x60000U) != 0) {
    if (((0x24 < uVar3) && (0x160 < uVar3)) && (uVar3 < 0x169)) {
      uVar3 = uVar3 - 0x13c;
    }
    pwVar1 = FUN_801412f8(0xe,(int)(char)(&DAT_804a02f1)[uVar3 * 8],(int *)0x0);
    FUN_801006a4(param_1,pwVar1,0);
  }
  return 1;
}
