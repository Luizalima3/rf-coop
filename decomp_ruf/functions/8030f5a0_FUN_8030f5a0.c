// ===== 8030f5a0 FUN_8030f5a0 =====

void FUN_8030f5a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  FUN_802f5c2c(iVar2);
  fVar1 = FLOAT_80577840;
  *(undefined1 *)(iVar2 + 0xe9) = 0;
  *(undefined1 *)(iVar2 + 0xea) = 0;
  *(undefined1 *)(iVar2 + 0xec) = 0;
  *(float *)(iVar2 + 0xf0) = fVar1;
  *(int *)(iVar2 + 0xf4) = (int)uVar3;
  *(undefined1 *)(iVar2 + 0xf8) = 0x40;
  *(undefined4 *)(iVar2 + 0xfc) = param_3;
  *(undefined4 *)(iVar2 + 0x100) = param_4;
  *(undefined4 *)(iVar2 + 0x104) = 0;
  *(undefined4 *)(iVar2 + 0x108) = 0xffffffff;
  *(float *)(iVar2 + 0x124) = fVar1;
  *(undefined1 *)(iVar2 + 0x128) = 0x40;
  *(undefined1 *)(iVar2 + 0x129) = 0;
  *(undefined1 *)(iVar2 + 0x12a) = 0;
  *(undefined1 *)(iVar2 + 299) = 0;
  *(undefined1 *)(iVar2 + 300) = 0;
  *(undefined1 *)(iVar2 + 0x12d) = 0x7f;
  FUN_802fad50((undefined4 *)(iVar2 + 0x114));
  *(undefined1 *)(iVar2 + 0xeb) = 0;
  *(undefined4 *)(iVar2 + 0x130) = 0;
  FUN_80255a58();
  return;
}
