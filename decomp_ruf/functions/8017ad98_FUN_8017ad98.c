// ===== 8017ad98 FUN_8017ad98 =====

uint FUN_8017ad98(undefined2 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)*(byte *)(param_1 + 1) - param_2;
  uVar2 = param_2 - (uint)*(byte *)(param_1 + 1);
  uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  *(char *)(param_1 + 1) = (char)uVar1;
  if ((uVar1 & 0xff) == 0) {
    *(undefined1 *)((int)param_1 + 3) = 0;
    *param_1 = 0x2e8;
  }
  return uVar2 & ~((int)uVar2 >> 0x1f);
}
