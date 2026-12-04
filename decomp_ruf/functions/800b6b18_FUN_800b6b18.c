// ===== 800b6b18 FUN_800b6b18 =====

void FUN_800b6b18(void)

{
  float fVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_80255a0c();
  *puVar2 = 0x7f;
  FUN_80255624((int)(puVar2 + 6),FUN_800b6cf4,FUN_800b6d34,0x90,4);
  FUN_80255624((int)(puVar2 + 0x96),FUN_800b6cf4,FUN_800b6d34,0x90,4);
  FUN_80255624((int)(puVar2 + 0x128),FUN_800b6cf4,FUN_800b6d34,0x90,4);
  FUN_80079efc(puVar2 + 0x1be);
  fVar1 = FLOAT_80572c98;
  puVar2[0x1de] = FLOAT_80572c98;
  puVar2[0x1dd] = fVar1;
  puVar2[0x1dc] = fVar1;
  FUN_80079efc(puVar2 + 0x1e3);
  fVar1 = FLOAT_80572c98;
  puVar2[0x203] = FLOAT_80572c98;
  puVar2[0x202] = fVar1;
  puVar2[0x201] = fVar1;
  FUN_80255624((int)(puVar2 + 0x207),FUN_800b6d8c,FUN_800b6de8,0xfc,4);
  FUN_80255624((int)(puVar2 + 0x308),FUN_800b6cf4,FUN_800b6d34,0x90,6);
  FUN_80255624((int)(puVar2 + 0x3e0),FUN_800b6cf4,FUN_800b6d34,0x90,6);
  FUN_80255624((int)(puVar2 + 0x4b8),FUN_800b6cf4,FUN_800b6d34,0x90,2);
  FUN_80255624((int)(puVar2 + 0x500),FUN_800b6cf4,FUN_800b6d34,0x90,2);
  FUN_80255624((int)(puVar2 + 0x549),FUN_800b6cf4,FUN_800b6d34,0x90,2);
  FUN_80079efc(puVar2 + 0x592);
  fVar1 = FLOAT_80572c98;
  puVar2[0x5b2] = FLOAT_80572c98;
  puVar2[0x5b1] = fVar1;
  puVar2[0x5b0] = fVar1;
  FUN_80255624((int)(puVar2 + 0x5b6),FUN_800b6e50,FUN_800b6ef4,0x248,3);
  FUN_80079efc(puVar2 + 0x76e);
  fVar1 = FLOAT_80572c98;
  puVar2[0x78e] = FLOAT_80572c98;
  puVar2[0x78d] = fVar1;
  puVar2[0x78c] = fVar1;
  FUN_80255624((int)(puVar2 + 0x792),FUN_80079efc,FUN_80079f14,0x74,2);
  FUN_801ca694(puVar2 + 0x7cd);
  FUN_80255a58();
  return;
}
