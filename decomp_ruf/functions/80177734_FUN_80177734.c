// ===== 80177734 FUN_80177734 =====

void FUN_80177734(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  
  puVar4 = FUN_8017748c((double)(FLOAT_80574fa0 *
                                (float)((double)CONCAT44(0x43300000,
                                                         (int)*(short *)(param_1 + 0x142) ^
                                                         0x80000000) - DOUBLE_80574f98)),param_2,
                        *(undefined4 *)(param_1 + 0xec));
  if (puVar4 != (undefined *)0x0) {
    *(undefined4 *)(puVar4 + 0x124) = *(undefined4 *)(param_1 + 0x30);
    uVar1 = *(undefined4 *)(param_1 + 0x100);
    *(undefined4 *)(puVar4 + 0x100) = uVar1;
    uVar2 = *(undefined4 *)(param_1 + 0x104);
    *(undefined4 *)(puVar4 + 0x104) = uVar2;
    uVar3 = *(undefined4 *)(param_1 + 0x108);
    *(undefined4 *)(puVar4 + 0x108) = uVar3;
    *(undefined4 *)(puVar4 + 8) = uVar1;
    *(undefined4 *)(puVar4 + 0xc) = uVar2;
    *(undefined4 *)(puVar4 + 0x10) = uVar3;
    FUN_80177d54((int)puVar4,*(int **)(param_1 + 0x2c));
    uVar1 = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(puVar4 + 0x130) = uVar1;
    *(undefined4 *)(puVar4 + 0x24) = uVar1;
    puVar4[0x28] = *(undefined1 *)(param_1 + 0x28);
    puVar4[0x29] = *(undefined1 *)(param_1 + 0x29);
    puVar4[0x2a] = *(undefined1 *)(param_1 + 0x2a);
    puVar4[0x2b] = *(undefined1 *)(param_1 + 0x2b);
  }
  return;
}
