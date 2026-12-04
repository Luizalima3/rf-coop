// ===== 80301df4 FUN_80301df4 =====

undefined4
FUN_80301df4(int param_1,uint param_2,undefined4 *param_3,undefined4 param_4,undefined2 param_5)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  byte local_18 [4];
  int local_14;
  
  iVar2 = FUN_80301af8(param_1,param_2);
  if (iVar2 == 2) {
    iVar2 = FUN_803028e0(param_1,param_2,local_18,param_4,param_5);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)FUN_8030e93c((uint)local_18[0],local_14,*(int *)(param_1 + 0x28));
    }
  }
  else {
    puVar3 = (undefined4 *)0x0;
  }
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar1 = *(ushort *)(param_1 + 6);
    *param_3 = *puVar3;
    *(undefined2 *)((int)param_3 + 6) = *(undefined2 *)((int)puVar3 + 6);
    if (uVar1 < 0x104) {
      *(undefined2 *)(param_3 + 1) = 0;
      for (uVar5 = (uint)*(ushort *)(puVar3 + 1); uVar5 != 0; uVar5 = uVar5 >> 1) {
        if ((uVar5 & 1) == 0) {
          if (uVar5 != 0) {
            return 0;
          }
        }
        else {
          *(short *)(param_3 + 1) = *(short *)(param_3 + 1) + 1;
        }
      }
    }
    else {
      *(undefined2 *)(param_3 + 1) = *(undefined2 *)(puVar3 + 1);
    }
    uVar4 = 1;
  }
  return uVar4;
}
