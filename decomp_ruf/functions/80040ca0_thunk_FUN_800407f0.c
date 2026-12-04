// ===== 80040ca0 thunk_FUN_800407f0 =====

void thunk_FUN_800407f0(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  puVar1 = &DAT_803be704;
  iVar5 = 0x4d;
  iVar3 = 1;
  DAT_803be700 = param_1;
  do {
    iVar2 = iVar3;
    uVar4 = iVar2 + (puVar1[-1] ^ puVar1[-1] >> 0x1e) * 0x6c078965;
    *puVar1 = uVar4;
    uVar4 = iVar2 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 1;
    puVar1[1] = uVar4;
    uVar4 = iVar2 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 2;
    puVar1[2] = uVar4;
    uVar4 = iVar2 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 3;
    puVar1[3] = uVar4;
    uVar4 = iVar2 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 4;
    puVar1[4] = uVar4;
    uVar4 = iVar2 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 5;
    puVar1[5] = uVar4;
    uVar4 = iVar2 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 6;
    puVar1[6] = uVar4;
    iVar3 = iVar2 + 8;
    puVar1[7] = iVar2 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 7;
    puVar1 = puVar1 + 8;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  DAT_80570670 = 1;
  uVar4 = iVar3 + ((&DAT_803be700)[iVar2 + 7] ^ (uint)(&DAT_803be700)[iVar2 + 7] >> 0x1e) *
                  0x6c078965;
  (&DAT_803be700)[iVar3] = uVar4;
  (&DAT_803be704)[iVar3] = iVar3 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 1;
  (&DAT_803be708)[iVar3] =
       iVar3 + ((&DAT_803be700)[iVar2 + 9] ^ (uint)(&DAT_803be700)[iVar2 + 9] >> 0x1e) * 0x6c078965
       + 2;
  (&DAT_803be70c)[iVar3] =
       iVar3 + ((&DAT_803be700)[iVar2 + 10] ^ (uint)(&DAT_803be700)[iVar2 + 10] >> 0x1e) *
               0x6c078965 + 3;
  (&DAT_803be710)[iVar3] =
       iVar3 + ((&DAT_803be700)[iVar2 + 0xb] ^ (uint)(&DAT_803be700)[iVar2 + 0xb] >> 0x1e) *
               0x6c078965 + 4;
  (&DAT_803be714)[iVar3] =
       iVar3 + ((&DAT_803be700)[iVar2 + 0xc] ^ (uint)(&DAT_803be700)[iVar2 + 0xc] >> 0x1e) *
               0x6c078965 + 5;
  (&DAT_803be718)[iVar3] =
       iVar3 + ((&DAT_803be700)[iVar2 + 0xd] ^ (uint)(&DAT_803be700)[iVar2 + 0xd] >> 0x1e) *
               0x6c078965 + 6;
  return;
}
