// ===== 8004c248 FUN_8004c248 =====

uint * FUN_8004c248(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  
  puVar7 = (uint *)param_1[5];
  if (puVar7 == (uint *)0x0) {
    puVar1 = (uint *)0x0;
  }
  else {
    puVar1 = (uint *)FUN_8004bdb4((int *)param_1);
    if (puVar1 == (uint *)0x0) {
      puVar1 = (uint *)FUN_8003afb4(DAT_803c62c8,0x30,0x4e4f5320,s_TextureInfo_8034f94c);
      uVar6 = *param_1;
      *puVar1 = *puVar7;
      uVar5 = param_1[1];
      uVar4 = param_1[2];
      *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(puVar7 + 1);
      uVar3 = param_1[3];
      uVar2 = param_1[4];
      *(undefined1 *)((int)puVar1 + 5) = *(undefined1 *)((int)puVar7 + 5);
      *(undefined2 *)((int)puVar1 + 6) = *(undefined2 *)((int)puVar7 + 6);
      *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(puVar7 + 2);
      *(undefined2 *)((int)puVar1 + 10) = *(undefined2 *)((int)puVar7 + 10);
      puVar1[3] = puVar7[3];
      puVar1[4] = uVar6;
      puVar1[5] = uVar5;
      puVar1[6] = uVar4;
      puVar1[7] = uVar3;
      puVar1[8] = uVar2;
      *(undefined2 *)(puVar1 + 9) = 1;
      *(undefined2 *)((int)puVar1 + 0x26) = 0;
      puVar1[10] = 0;
      puVar1[0xb] = 0;
      if ((param_2 & 1) == 0) {
        uVar2 = FUN_8004bd34(*puVar7,puVar7[3],puVar1 + 4);
        *puVar1 = uVar2;
      }
      else {
        *(undefined2 *)((int)puVar1 + 0x26) = 1;
      }
      FUN_8004c204((int)puVar1);
    }
    else if (puVar1 == (uint *)0x0) {
      puVar1 = (uint *)0x0;
    }
    else {
      *(short *)(puVar1 + 9) = *(short *)(puVar1 + 9) + 1;
    }
  }
  return puVar1;
}
