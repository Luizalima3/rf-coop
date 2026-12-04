// ===== 80192d7c FUN_80192d7c =====

undefined4 FUN_80192d7c(undefined4 *param_1)

{
  uint uVar1;
  sbyte sVar3;
  wchar_t *pwVar2;
  int iVar4;
  short asStack_48 [20];
  undefined4 local_20;
  uint uStack_1c;
  undefined4 local_18;
  uint uStack_14;
  longlong local_10;
  
  iVar4 = *(int *)(DAT_80571398 + 0x38);
  sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*(ushort *)(iVar4 + 0x20c));
  if ((1 << sVar3 & 0x200000U) != 0) {
    local_18 = 0x43300000;
    uStack_14 = *(byte *)(iVar4 + 0x20f) - 1 ^ 0x80000000;
    uStack_1c = (uint)(byte)(&DAT_804a1638)[(*(ushort *)(iVar4 + 0x20c) - 0x55) * 8];
    local_20 = 0x43300000;
    uVar1 = (uint)(((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_805753d0) *
                  (DOUBLE_805753e0 * ((double)CONCAT44(0x43300000,uStack_14) - DOUBLE_805753c8) +
                  DOUBLE_805753d8));
    local_10 = (longlong)(int)uVar1;
    iVar4 = FUN_800f8d6c(uVar1 & 0xffff,(uint)asStack_48);
    pwVar2 = FUN_801412f8(0xd,0x54,(int *)0x0);
    FUN_800f8ebc(pwVar2,asStack_48 + iVar4 + -1,-1);
    thunk_FUN_801006a4(param_1,asStack_48,0);
  }
  return 1;
}
