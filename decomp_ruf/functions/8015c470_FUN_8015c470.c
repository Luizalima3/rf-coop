// ===== 8015c470 FUN_8015c470 =====

void FUN_8015c470(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 extraout_r4;
  undefined1 local_18;
  undefined1 uStack_17;
  
  uVar4 = FUN_8015c5dc((int)param_1);
  if (uVar4 != 0) {
    if (FLOAT_805749a8 < (float)param_1[0x10f]) {
      puVar5 = (undefined4 *)FUN_80052c3c();
      FUN_800cb808(puVar5);
      *(char *)(puVar5 + 0x14) = (char)param_1[0x113];
      *(undefined1 *)((int)puVar5 + 0x51) = 1;
      uVar6 = FUN_8015bdc0(param_1[0x10e]);
      fVar3 = FLOAT_805749b4;
      fVar2 = FLOAT_805749a8;
      fVar1 = (float)param_1[0x10f];
      local_18 = (undefined1)((uint)uVar6 >> 0x18);
      uStack_17 = (undefined1)((uint)uVar6 >> 0x10);
      *(undefined1 *)(puVar5 + 9) = local_18;
      *(undefined1 *)((int)puVar5 + 0x25) = uStack_17;
      *(char *)((int)puVar5 + 0x26) = (char)((uint)uVar6 >> 8);
      *(char *)((int)puVar5 + 0x27) = (char)(int)fVar1;
      puVar5[0x10] = fVar3;
      if ((float)param_1[0x116] != fVar2) {
        *(undefined1 *)((int)puVar5 + 0x52) = 3;
        FUN_800cd03c((int)puVar5,0x40,0x40,0x40,0xff);
        param_3 = 0;
        puVar5[0x16] = FLOAT_805749d4;
        param_4 = 0;
        param_5 = 0x14;
        FUN_800cd028((int)puVar5,0,0,0,0x14);
        fVar1 = FLOAT_805749dc;
        puVar5[0x15] = FLOAT_805749d8;
        puVar5[0x17] = fVar1;
        puVar5[0x18] = fVar1;
      }
      FUN_8004ca7c(1);
      FUN_8004cb58(0,(float *)0x0);
      FUN_800d3298(param_1,extraout_r4,param_3,param_4,param_5,param_6,param_7,param_8);
      FUN_8004ca7c(0);
    }
  }
  return;
}
