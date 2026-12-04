// ===== 802aabd8 FUN_802aabd8 =====

undefined1 * FUN_802aabd8(int param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  
  puVar1 = DAT_805411d0;
  if (DAT_805411d0 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  puVar3 = DAT_805411d0 + 0x7fabf468;
  uVar2 = *(undefined4 *)(DAT_805411d0 + 8);
  *DAT_805411d0 = 1;
  DAT_805411d0 = (undefined1 *)uVar2;
  iVar4 = (int)puVar3 / 0x7c + ((int)puVar3 >> 0x1f);
  *(short *)(puVar1 + 0x14) = ((short)iVar4 - (short)(iVar4 >> 0x1f)) + 0x40;
  *(int *)(puVar1 + 0x10) = param_1;
  if (*(int *)(param_1 + 8) == 0) {
    *(undefined1 **)(param_1 + 0xc) = puVar1;
    *(undefined1 **)(param_1 + 8) = puVar1;
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xc) = 0;
  }
  else {
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined1 **)(*(int *)(param_1 + 0xc) + 8) = puVar1;
    *(undefined1 **)(param_1 + 0xc) = puVar1;
  }
  *(undefined2 *)(puVar1 + 0x3c) = 0xffff;
  *(undefined2 *)(puVar1 + 0x3a) = 0x2a0;
  *(undefined2 *)(puVar1 + 0x38) = 0x2a0;
  puVar1[0x59] = 1;
  puVar1[0x41] = 1;
  *(undefined4 *)(puVar1 + 0x5c) = 0;
  *(undefined4 *)(puVar1 + 0x44) = 0;
  *(undefined4 *)(puVar1 + 0x60) = 0;
  *(undefined4 *)(puVar1 + 0x48) = 0;
  *(undefined4 *)(puVar1 + 100) = 0;
  *(undefined4 *)(puVar1 + 0x4c) = 0;
  *(undefined4 *)(puVar1 + 0x68) = 0xffffffff;
  *(undefined4 *)(puVar1 + 0x50) = 0xffffffff;
  *(undefined4 *)(puVar1 + 0x6c) = 0xffffffff;
  *(undefined4 *)(puVar1 + 0x54) = 0xffffffff;
  puVar1[0x34] = 0;
  *(undefined4 *)(puVar1 + 4) = 0;
  puVar1[0x37] = 1;
  *(undefined1 **)(puVar1 + 0x28) = puVar1;
  return puVar1;
}
