// ===== 8007e238 FUN_8007e238 =====

void FUN_8007e238(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  FUN_8000443c(param_1 + 0x1bc,0,0x30);
  *(int *)(param_1 + 0x1bc) = param_2;
  iVar2 = param_2 * 0x20;
  uVar1 = *(ushort *)(&DAT_804ab14a + iVar2);
  *(undefined2 *)(param_1 + 0x1dc) = 0;
  *(uint *)(param_1 + 0x1d4) = uVar1 / 100;
  *(uint *)(param_1 + 0x1d8) = uVar1 / 100;
  *(undefined2 *)(param_1 + 0x1de) = *(undefined2 *)(&DAT_804ab144 + iVar2);
  *(undefined2 *)(param_1 + 0x1e0) = *(undefined2 *)(&DAT_804ab146 + iVar2);
  *(undefined2 *)(param_1 + 0x1e2) = *(undefined2 *)(&DAT_804ab148 + iVar2);
  *(undefined *)(param_1 + 0x1e4) = (&DAT_804ab14c)[iVar2];
  *(undefined *)(param_1 + 0x1e8) = (&DAT_804ab14c)[iVar2];
  *(undefined *)(param_1 + 0x1e5) = (&DAT_804ab14d)[iVar2];
  *(undefined *)(param_1 + 0x1e9) = (&DAT_804ab14d)[iVar2];
  *(undefined *)(param_1 + 0x1e6) = (&DAT_804ab14e)[iVar2];
  *(undefined *)(param_1 + 0x1ea) = (&DAT_804ab14e)[iVar2];
  *(undefined *)(param_1 + 0x1e7) = (&DAT_804ab14f)[iVar2];
  *(undefined *)(param_1 + 0x1eb) = (&DAT_804ab14f)[iVar2];
  return;
}
