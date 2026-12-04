// ===== 803028e0 FUN_803028e0 =====

undefined4
FUN_803028e0(int param_1,uint param_2,undefined1 *param_3,undefined4 param_4,undefined2 param_5)

{
  undefined1 uVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  
  pbVar6 = *(byte **)(param_1 + 0x28);
  puVar2 = (uint *)FUN_8030e93c((uint)*pbVar6,*(int *)(pbVar6 + 4),(int)pbVar6);
  if (puVar2 == (uint *)0x0) {
    uVar3 = 0;
  }
  else if (param_2 < *puVar2) {
    if (*(ushort *)(param_1 + 6) < 0x101) {
      uVar3 = 1;
      uVar5 = puVar2[param_2 * 2 + 2];
      uVar1 = *(undefined1 *)((int)puVar2 + param_2 * 8 + 5);
      *param_3 = *(undefined1 *)(puVar2 + param_2 * 2 + 1);
      param_3[1] = uVar1;
      *(undefined2 *)(param_3 + 2) = param_5;
      *(uint *)(param_3 + 4) = uVar5 + 0x1c;
    }
    else {
      iVar4 = FUN_8030e93c((uint)*(byte *)(puVar2 + param_2 * 2 + 1),puVar2[param_2 * 2 + 2],
                           *(int *)(param_1 + 0x28));
      if (iVar4 == 0) {
        uVar3 = 0;
      }
      else {
        *param_3 = *(undefined1 *)(iVar4 + 0x18);
        param_3[1] = *(undefined1 *)(iVar4 + 0x19);
        *(undefined2 *)(param_3 + 2) = *(undefined2 *)(iVar4 + 0x1a);
        uVar3 = 1;
        *(undefined4 *)(param_3 + 4) = *(undefined4 *)(iVar4 + 0x1c);
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
