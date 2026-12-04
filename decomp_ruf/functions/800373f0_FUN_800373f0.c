// ===== 800373f0 FUN_800373f0 =====

void FUN_800373f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_r9;
  undefined4 in_r10;
  uint *puVar4;
  undefined8 extraout_f1;
  
  puVar4 = *(uint **)(param_9 + 0xc);
  puVar1 = FUN_800369d0();
  puVar4[0xc] = (uint)puVar1;
  if ((puVar4[1] == 0) ||
     (iVar2 = FUN_802348dc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8),
     param_1 = extraout_f1, iVar2 != 0)) {
    if ((code *)puVar4[5] != (code *)0x0) {
      param_1 = (*(code *)puVar4[5])(puVar4,puVar4[7],*(undefined4 *)(param_9 + 0x10));
    }
    if ((puVar4[1] == 0) && ((*puVar4 & 0x80000000) != 0)) {
      puVar1 = &DAT_803b3ea0;
      DAT_803acbc8 = 0;
      DAT_803acbcc = DAT_803acbcc & 0x7f | 0x60;
      iVar2 = FUN_80036aa4((int *)puVar4,(uint *)(param_9 + 0x14),(uint *)(param_9 + 0x18),
                           (int *)(param_9 + 0x1c));
      FUN_80234ea0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,
                   &DAT_803a4bc0 + (DAT_803acbcc & 0x80) * 0x80,0x20,*(uint *)(param_9 + 0x1c),2,
                   puVar1,in_r9,in_r10);
      *(undefined4 *)(&DAT_803acbc0 + (DAT_803acbcc >> 5 & 4)) = 0x20;
      DAT_803acbc8 = DAT_803acbc8 + 0x20;
      uVar3 = FUN_8003734c(param_9);
      puVar4[4] = uVar3;
      DAT_803acbd0 = (byte)(&DAT_803a4bc0)[(DAT_803acbcc & 0x80) * 0x80] & 0xf0;
      if (DAT_803acbd0 == 0x20) {
        FUN_8008caec((undefined4 *)&DAT_803acbd4,&DAT_803a4bc0 + (DAT_803acbcc & 0x80) * 0x80,
                     puVar4[4]);
      }
      else if (DAT_803acbd0 < 0x20) {
        if (DAT_803acbd0 == 0x10) {
          FUN_8008cac4((undefined4 *)&DAT_803acbd4,&DAT_803a4bc0 + (DAT_803acbcc & 0x80) * 0x80,
                       puVar4[4]);
        }
      }
      else if (DAT_803acbd0 == 0x30) {
        FUN_8008caa4((undefined4 *)&DAT_803acbd4,&DAT_803a4bc0 + (DAT_803acbcc & 0x80) * 0x80,
                     puVar4[4]);
      }
    }
    else {
      DAT_803acbc8 = 0;
      DAT_803acbcc = DAT_803acbcc & 0x5f | 0x40;
      iVar2 = FUN_80036aa4((int *)puVar4,(uint *)(param_9 + 0x14),(uint *)(param_9 + 0x18),
                           (int *)(param_9 + 0x1c));
      uVar3 = FUN_8003734c(param_9);
      puVar4[4] = uVar3;
      if (*(short *)(param_9 + 0x24) == 2) {
        FUN_80234db8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,puVar4[4]
                     ,*(int *)(param_9 + 0x18),*(uint *)(param_9 + 0x1c),FUN_80037258,2,in_r9,in_r10
                    );
      }
      else {
        FUN_80234db8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,puVar4[4]
                     ,*(int *)(param_9 + 0x18),*(uint *)(param_9 + 0x1c),FUN_80037258,
                     (int)*(short *)(param_9 + 0x24),in_r9,in_r10);
      }
    }
  }
  return;
}
