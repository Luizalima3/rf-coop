// ===== 80199018 FUN_80199018 =====

void FUN_80199018(void)

{
  float fVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  
  puVar2 = (undefined2 *)FUN_80255a04();
  puVar3 = puVar2 + 2;
  *puVar2 = 0x2e8;
  *(undefined1 *)(puVar2 + 1) = 1;
  *(undefined1 *)((int)puVar2 + 3) = 1;
  if (puVar3 < puVar2 + 0xc) {
    uVar4 = (uint)((int)puVar2 + (0x1b - (int)puVar3)) >> 2;
    do {
      *puVar3 = 0x2e8;
      *(undefined1 *)(puVar3 + 1) = 1;
      *(undefined1 *)((int)puVar3 + 3) = 1;
      puVar3 = puVar3 + 2;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  puVar2[0xc] = 0x2e8;
  *(undefined1 *)(puVar2 + 0xd) = 1;
  *(undefined1 *)((int)puVar2 + 0x1b) = 1;
  puVar2[0xe] = 0x2e8;
  *(undefined1 *)(puVar2 + 0xf) = 1;
  *(undefined1 *)((int)puVar2 + 0x1f) = 1;
  *(undefined4 *)(puVar2 + 0x10) = 0;
  *(undefined1 *)(puVar2 + 0x12) = 0;
  *(undefined1 *)((int)puVar2 + 0x25) = 0;
  *(undefined1 *)(puVar2 + 0x13) = 0;
  *(undefined4 *)(puVar2 + 0x14) = 0xffffffff;
  *(undefined4 *)(puVar2 + 0x16) = 0xffffffff;
  *(undefined4 *)(puVar2 + 0x18) = 0xffffffff;
  FUN_80079efc((undefined4 *)(puVar2 + 0x26));
  fVar1 = FLOAT_80575678;
  *(float *)(puVar2 + 0x66) = FLOAT_80575678;
  *(float *)(puVar2 + 100) = fVar1;
  *(float *)(puVar2 + 0x62) = fVar1;
  FUN_80255624((int)(puVar2 + 0x70),FUN_801991c4,FUN_80198fc0,0x94,5);
  FUN_80079efc((undefined4 *)(puVar2 + 0x1e2));
  fVar1 = FLOAT_80575678;
  *(float *)(puVar2 + 0x222) = FLOAT_80575678;
  *(float *)(puVar2 + 0x220) = fVar1;
  *(float *)(puVar2 + 0x21e) = fVar1;
  FUN_80079efc((undefined4 *)(puVar2 + 0x234));
  fVar1 = FLOAT_80575678;
  *(float *)(puVar2 + 0x274) = FLOAT_80575678;
  *(float *)(puVar2 + 0x272) = fVar1;
  *(float *)(puVar2 + 0x270) = fVar1;
  *(float *)(puVar2 + 0x286) = fVar1;
  *(float *)(puVar2 + 0x284) = fVar1;
  *(float *)(puVar2 + 0x282) = fVar1;
  FUN_80255624((int)(puVar2 + 0x28c),FUN_801991c4,FUN_80198fc0,0x94,8);
  fVar1 = FLOAT_80575678;
  *(undefined4 *)(puVar2 + 0x60) = 0xffffffff;
  *(float *)(puVar2 + 0x62) = fVar1;
  *(float *)(puVar2 + 100) = fVar1;
  *(float *)(puVar2 + 0x68) = fVar1;
  *(float *)(puVar2 + 0x6a) = fVar1;
  *(undefined4 *)(puVar2 + 0x21c) = 0xffffffff;
  *(float *)(puVar2 + 0x21e) = fVar1;
  *(float *)(puVar2 + 0x220) = fVar1;
  *(float *)(puVar2 + 0x224) = fVar1;
  *(float *)(puVar2 + 0x226) = fVar1;
  *(float *)(puVar2 + 0x1a) = fVar1;
  *(undefined4 *)(puVar2 + 0x24) = 0xffffffff;
  *(undefined4 *)(puVar2 + 0x10) = 0;
  *(undefined1 *)(puVar2 + 0x12) = 0;
  *(undefined1 *)((int)puVar2 + 0x25) = 0;
  *(undefined1 *)(puVar2 + 0x13) = 0;
  *(undefined4 *)(puVar2 + 0x14) = 0xffffffff;
  *(undefined4 *)(puVar2 + 0x16) = 0xffffffff;
  *(undefined4 *)(puVar2 + 0x18) = 0xffffffff;
  FUN_80255a50();
  return;
}
