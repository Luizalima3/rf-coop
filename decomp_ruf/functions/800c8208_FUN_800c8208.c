// ===== 800c8208 FUN_800c8208 =====

void FUN_800c8208(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint local_18 [2];
  
  puVar1 = (uint *)FUN_800c87e4(param_1,param_2);
  uVar3 = *puVar1;
  FUN_8000443c((int)puVar1,0,0x30);
  if (*puVar1 < 0xab) {
    *puVar1 = uVar3;
    local_18[0] = uVar3;
    uVar2 = FUN_801495bc((int *)local_18);
    *(short *)((int)puVar1 + 0x22) = (short)uVar2;
    uVar2 = FUN_801495d4((int *)local_18);
    *(short *)(puVar1 + 9) = (short)uVar2;
    uVar2 = FUN_80149604((int *)local_18);
    *(short *)((int)puVar1 + 0x26) = (short)uVar2;
    uVar3 = FUN_80149544((int *)local_18);
    puVar1[1] = uVar3;
    uVar3 = FUN_8014955c((int *)local_18);
    puVar1[2] = uVar3;
    uVar3 = FUN_80149574((int *)local_18);
    puVar1[3] = uVar3;
    uVar3 = FUN_8014958c((int *)local_18);
    puVar1[4] = uVar3;
    uVar3 = FUN_801495a4((int *)local_18);
    puVar1[5] = uVar3;
    uVar2 = FUN_8014961c((int *)local_18);
    *(char *)(puVar1 + 10) = (char)uVar2;
    uVar2 = FUN_80149634((int *)local_18);
    *(char *)((int)puVar1 + 0x29) = (char)uVar2;
    uVar2 = FUN_8014964c((int *)local_18);
    *(char *)((int)puVar1 + 0x2a) = (char)uVar2;
    uVar2 = FUN_80149664((int *)local_18);
    *(char *)((int)puVar1 + 0x2b) = (char)uVar2;
    uVar2 = FUN_8014961c((int *)local_18);
    *(char *)(puVar1 + 0xb) = (char)uVar2;
    uVar2 = FUN_80149634((int *)local_18);
    *(char *)((int)puVar1 + 0x2d) = (char)uVar2;
    uVar2 = FUN_8014964c((int *)local_18);
    *(char *)((int)puVar1 + 0x2e) = (char)uVar2;
    uVar2 = FUN_80149664((int *)local_18);
    *(char *)((int)puVar1 + 0x2f) = (char)uVar2;
    uVar3 = FUN_800c8804(param_1,param_2);
    puVar1[6] = uVar3;
    puVar1[7] = uVar3;
  }
  return;
}
