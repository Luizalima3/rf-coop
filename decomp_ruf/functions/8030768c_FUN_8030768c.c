// ===== 8030768c FUN_8030768c =====

undefined4 FUN_8030768c(int param_1,undefined2 *param_2,undefined2 *param_3,int param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar5;
  undefined2 *puVar6;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar2 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 8);
    pcVar4 = (char *)FUN_8030e93c((uint)*(byte *)(iVar3 + 8),*(int *)(iVar3 + 0xc),iVar3 + 8);
    if (*pcVar4 == '\x02') {
      iVar3 = *(int *)(param_1 + 8);
      pbVar5 = (byte *)FUN_8030e93c((uint)*(byte *)(iVar3 + 0x18),*(int *)(iVar3 + 0x1c),iVar3 + 8);
      if (param_4 < (int)(uint)*pbVar5) {
        pbVar5 = (byte *)FUN_8030e93c((uint)pbVar5[param_4 * 8 + 4],
                                      *(int *)(pbVar5 + param_4 * 8 + 8),*(int *)(param_1 + 8) + 8);
        puVar6 = (undefined2 *)
                 FUN_8030e93c((uint)*pbVar5,*(int *)(pbVar5 + 4),*(int *)(param_1 + 8) + 8);
        uVar1 = puVar6[1];
        *param_2 = *puVar6;
        param_2[1] = uVar1;
        uVar1 = puVar6[3];
        param_2[2] = puVar6[2];
        param_2[3] = uVar1;
        uVar1 = puVar6[5];
        param_2[4] = puVar6[4];
        param_2[5] = uVar1;
        uVar1 = puVar6[7];
        param_2[6] = puVar6[6];
        param_2[7] = uVar1;
        uVar1 = puVar6[9];
        param_2[8] = puVar6[8];
        param_2[9] = uVar1;
        uVar1 = puVar6[0xb];
        param_2[10] = puVar6[10];
        param_2[0xb] = uVar1;
        uVar1 = puVar6[0xd];
        param_2[0xc] = puVar6[0xc];
        param_2[0xd] = uVar1;
        uVar1 = puVar6[0xf];
        param_2[0xe] = puVar6[0xe];
        param_2[0xf] = uVar1;
        param_2[0x10] = puVar6[0x10];
        param_2[0x11] = puVar6[0x11];
        param_2[0x12] = puVar6[0x12];
        param_2[0x13] = puVar6[0x13];
        *param_3 = puVar6[0x14];
        param_3[1] = puVar6[0x15];
        param_3[2] = puVar6[0x16];
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}
