// ===== 80194e8c FUN_80194e8c =====

void FUN_80194e8c(void)

{
  float fVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_80255a0c();
  FUN_80079efc(puVar2);
  fVar1 = FLOAT_80575408;
  puVar2[0x20] = FLOAT_80575408;
  puVar2[0x1f] = fVar1;
  puVar2[0x1e] = fVar1;
  FUN_80079efc(puVar2 + 0x25);
  fVar1 = FLOAT_80575408;
  puVar2[0x45] = FLOAT_80575408;
  puVar2[0x44] = fVar1;
  puVar2[0x43] = fVar1;
  FUN_80255624((int)(puVar2 + 0x4a),FUN_80194f9c,FUN_80194e34,0x94,6);
  FUN_80079efc(puVar2 + 0x128);
  fVar1 = FLOAT_80575408;
  puVar2[0x148] = FLOAT_80575408;
  puVar2[0x147] = fVar1;
  puVar2[0x146] = fVar1;
  FUN_80079efc(puVar2 + 0x14d);
  fVar1 = FLOAT_80575408;
  puVar2[0x16d] = FLOAT_80575408;
  puVar2[0x16c] = fVar1;
  puVar2[0x16b] = fVar1;
  FUN_80255624((int)(puVar2 + 0x172),FUN_80194f9c,FUN_80194e34,0x94,3);
  FUN_80079efc(puVar2 + 0x1e7);
  fVar1 = FLOAT_80575408;
  puVar2[0x207] = FLOAT_80575408;
  puVar2[0x206] = fVar1;
  puVar2[0x205] = fVar1;
  FUN_80255624((int)(puVar2 + 0x20c),FUN_80194f9c,FUN_80194e34,0x94,0x21);
  *(undefined1 *)((int)puVar2 + 0x791) = 0;
  FUN_80255a58();
  return;
}
