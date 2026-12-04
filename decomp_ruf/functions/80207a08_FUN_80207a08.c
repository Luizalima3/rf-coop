// ===== 80207a08 FUN_80207a08 =====

undefined4 FUN_80207a08(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  wchar_t *pwVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(DAT_80571398 + 0xe4);
  if (uVar4 != 0x21) {
    uVar1 = (uint)(byte)(&DAT_8049b035)[uVar4 * 0x38];
    if (uVar4 == DAT_8049912a) {
      uVar4 = uVar4 + 0x27;
    }
    else if ((uVar4 == 0xc) || (uVar4 == 0xd)) {
      iVar2 = FUN_8014d9a4(0x2038);
      if (iVar2 != 0) {
        uVar4 = uVar4 + 0x29;
      }
    }
    else if (uVar4 == 7) {
      uVar4 = uVar1 + 0x3c;
    }
    else if (uVar4 == 0x1e) {
      uVar4 = uVar1 + 0x3f;
    }
    else if (uVar4 == 0x1f) {
      uVar4 = uVar1 + 0x42;
    }
    pwVar3 = FUN_801412f8(0xc,uVar4,(int *)0x0);
    FUN_801006a4(param_1,pwVar3,0);
  }
  return 1;
}
