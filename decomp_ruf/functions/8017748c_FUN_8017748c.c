// ===== 8017748c FUN_8017748c =====

/* WARNING: Removing unreachable block (ram,0x80177718) */
/* WARNING: Removing unreachable block (ram,0x8017749c) */

undefined * FUN_8017748c(double param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  byte bVar2;
  undefined *puVar3;
  int iVar4;
  double dVar5;
  int local_48 [2];
  longlong local_40;
  longlong local_38;
  undefined4 local_30;
  uint uStack_2c;
  longlong local_28;
  longlong local_20;
  
  puVar3 = &DAT_804c0f98;
  iVar4 = 200;
  do {
    if (*(int *)(puVar3 + 0x48) == 0) {
      *(int *)(puVar3 + 0xe8) = param_2;
      *(undefined4 *)(puVar3 + 0xec) = param_3;
      if (param_2 == -1) {
        FUN_80177aac((int)puVar3);
      }
      else {
        local_48[0] = param_2;
        uVar1 = FUN_80149f58(local_48);
        *(undefined4 *)(puVar3 + 0xf0) = uVar1;
        uVar1 = FUN_80149e10(local_48);
        *(undefined4 *)(puVar3 + 0x14c) = uVar1;
        uVar1 = FUN_80149e40(local_48);
        *(undefined4 *)(puVar3 + 0x154) = uVar1;
        uVar1 = FUN_80149e70(local_48);
        *(undefined4 *)(puVar3 + 0x160) = uVar1;
        bVar2 = FUN_80149ee8(local_48);
        puVar3[0x1a4] = bVar2 << 7 | puVar3[0x1a4] & 0x7f;
        bVar2 = FUN_80149f04(local_48);
        puVar3[0x1a4] = (bVar2 & 1) << 6 | puVar3[0x1a4] & 0xbf;
        bVar2 = FUN_80149f20(local_48);
        puVar3[0x1a4] = (bVar2 & 1) << 5 | puVar3[0x1a4] & 0xdf;
        bVar2 = FUN_80149f3c(local_48);
        puVar3[0x1a4] = (bVar2 & 1) << 4 | puVar3[0x1a4] & 0xef;
        dVar5 = FUN_80149f70(local_48);
        *(float *)(puVar3 + 0x128) = (float)dVar5;
        dVar5 = FUN_80149f88(local_48);
        *(float *)(puVar3 + 300) = (float)dVar5;
        dVar5 = FUN_80149fa0(local_48);
        *(float *)(puVar3 + 0x13c) = (float)dVar5;
        dVar5 = FUN_80149fe8(local_48);
        *(float *)(puVar3 + 0x138) = (float)dVar5;
        dVar5 = FUN_8014a000(local_48);
        *(float *)(puVar3 + 0x144) = (float)dVar5;
        dVar5 = FUN_8014a060(local_48);
        *(float *)(puVar3 + 0x134) = (float)dVar5;
        uVar1 = FUN_8014a078(local_48);
        *(undefined4 *)(puVar3 + 0x148) = uVar1;
        dVar5 = FUN_80149fb8(local_48);
        local_40 = (longlong)(int)((double)FLOAT_80574f88 * dVar5);
        *(short *)(puVar3 + 0x140) = (short)(int)((double)FLOAT_80574f88 * dVar5);
        dVar5 = FUN_80149fd0(local_48);
        local_30 = 0x43300000;
        local_38 = (longlong)(int)((double)FLOAT_80574f88 * dVar5);
        uStack_2c = (int)(short)(int)((double)FLOAT_80574f88 * dVar5) ^ 0x80000000;
        iVar4 = (int)((double)FLOAT_80574f8c * param_1 +
                     (double)(float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_80574f98));
        local_28 = (longlong)iVar4;
        *(short *)(puVar3 + 0x142) = (short)iVar4;
        iVar4 = FUN_80149e28(local_48);
        FUN_801796d4((int)puVar3,iVar4);
        iVar4 = FUN_80149e58(local_48);
        FUN_80179718((int)puVar3,iVar4);
        dVar5 = FUN_8014a018(local_48);
        *(float *)(puVar3 + 0x15c) = (float)dVar5;
        iVar4 = FUN_80149e88(local_48);
        FUN_8017975c((int)puVar3,iVar4);
        dVar5 = FUN_8014a030(local_48);
        *(float *)(puVar3 + 0x168) = (float)dVar5;
        uVar1 = FUN_8014a090(local_48);
        *(undefined4 *)(puVar3 + 0x16c) = uVar1;
        uVar1 = FUN_8014a0a8(local_48);
        *(undefined4 *)(puVar3 + 0x170) = uVar1;
        uVar1 = FUN_8014a0c0(local_48);
        *(undefined4 *)(puVar3 + 0x178) = uVar1;
        uVar1 = FUN_8014a0d8(local_48);
        *(undefined4 *)(puVar3 + 0x17c) = uVar1;
        uVar1 = FUN_80149ea0(local_48);
        *(undefined4 *)(puVar3 + 0x180) = uVar1;
        iVar4 = FUN_80149eb8(local_48);
        FUN_801797a0((int)puVar3,iVar4);
        dVar5 = FUN_8014a048(local_48);
        local_20 = (longlong)(int)dVar5;
        *(int *)(puVar3 + 0x188) = (int)dVar5;
        uVar1 = FUN_80149ed0(local_48);
        *(undefined4 *)(puVar3 + 0x18c) = uVar1;
        *(float *)(puVar3 + 0x174) = FLOAT_80574f90;
      }
      FUN_8006ff58((int)puVar3);
      return puVar3;
    }
    puVar3 = puVar3 + 0x1ec;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return (undefined *)0x0;
}
