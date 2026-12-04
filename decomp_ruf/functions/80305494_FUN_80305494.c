// ===== 80305494 FUN_80305494 =====

undefined4 *
FUN_80305494(int param_1,int param_2,undefined4 param_3,int *param_4,undefined2 param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  bool bVar5;
  int *piVar4;
  int iVar6;
  uint local_48 [2];
  int aiStack_40 [3];
  int local_34;
  undefined4 uStack_30;
  uint local_2c;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x10);
  piVar4 = param_4;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_80301480(iVar1);
  }
  if (uVar2 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    iVar6 = *(int *)(*(int *)(param_1 + 4) + 0x10);
    iVar1 = FUN_803014f4(iVar6,*(uint *)(param_2 + 0xcc),&uStack_30,piVar4,param_5);
    if (iVar1 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      bVar5 = FUN_8030151c(iVar6,local_2c,local_48);
      if (bVar5) {
        piVar4 = (int *)FUN_80303ee8(*(int *)(param_1 + 4),local_48[0]);
        if (piVar4 == (int *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          FUN_802f500c(aiStack_40,piVar4);
          local_34 = FUN_80304038(*(int *)(param_1 + 4),local_48[0]);
          if (local_34 == 0) {
            FUN_802f5044((int)aiStack_40,-1);
            puVar3 = (undefined4 *)0x0;
          }
          else {
            puVar3 = FUN_802f5084(aiStack_40,param_4);
            FUN_802f5044((int)aiStack_40,-1);
          }
        }
      }
      else {
        puVar3 = (undefined4 *)0x0;
      }
    }
  }
  return puVar3;
}
