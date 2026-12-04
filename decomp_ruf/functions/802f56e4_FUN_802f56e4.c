// ===== 802f56e4 FUN_802f56e4 =====

undefined4 FUN_802f56e4(int *param_1,undefined4 *param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uStack_28;
  int iStack_24;
  int aiStack_20 [5];
  
  if (param_5 != (int *)0x0) {
    *param_5 = 0;
  }
  if (*param_1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = *param_3;
    if (iVar1 == 0) {
      iVar1 = param_1[2];
      uVar7 = param_3[1];
      if (iVar1 == 0) {
        FUN_8030e960(aiStack_20,param_4);
        iVar1 = FUN_8030e9d4(aiStack_20,uVar7);
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          FUN_8030ea5c(&iStack_24,iVar1);
          uVar2 = FUN_8030ea84(&iStack_24,param_2,0);
        }
      }
      else if (uVar7 < *(uint *)(iVar1 + 8)) {
        iVar4 = iVar1 + uVar7 * 8;
        iVar1 = FUN_8030e93c((uint)*(byte *)(iVar4 + 0xc),*(int *)(iVar4 + 0x10),iVar1 + 8);
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          FUN_8030ea7c(&uStack_28,iVar1);
          uVar2 = FUN_8030ea84(&uStack_28,param_2,(int)param_4);
        }
      }
      else {
        uVar2 = 0;
      }
    }
    else if (iVar1 == 1) {
      if (param_3[1] == 0) {
        uVar2 = 0;
      }
      else {
        if (param_5 != (int *)0x0) {
          *param_5 = param_3[1];
        }
        puVar6 = (undefined4 *)param_3[1];
        puVar5 = param_2 + 5;
        puVar3 = puVar6 + 5;
        *param_2 = *puVar6;
        *(undefined1 *)(param_2 + 1) = *(undefined1 *)(puVar6 + 1);
        param_2[2] = puVar6[2];
        param_2[3] = puVar6[3];
        param_2[4] = puVar6[4];
        param_2[5] = puVar6[5];
        iVar1 = 0xd;
        do {
          puVar6 = puVar3 + 1;
          puVar3 = puVar3 + 2;
          uVar2 = *puVar3;
          puVar5[1] = *puVar6;
          puVar5 = puVar5 + 2;
          *puVar5 = uVar2;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
        uVar2 = 1;
      }
    }
    else if (iVar1 == 2) {
      if ((int *)param_3[1] == (int *)0x0) {
        uVar2 = 0;
      }
      else {
        puVar3 = (undefined4 *)(**(code **)(*(int *)param_3[1] + 8))();
        if (puVar3 == (undefined4 *)0x0) {
          uVar2 = 0;
        }
        else {
          if (param_5 != (int *)0x0) {
            *param_5 = (int)puVar3;
          }
          puVar5 = puVar3 + 5;
          puVar6 = param_2 + 5;
          *param_2 = *puVar3;
          *(undefined1 *)(param_2 + 1) = *(undefined1 *)(puVar3 + 1);
          param_2[2] = puVar3[2];
          param_2[3] = puVar3[3];
          param_2[4] = puVar3[4];
          param_2[5] = puVar3[5];
          iVar1 = 0xd;
          do {
            puVar3 = puVar5 + 1;
            puVar5 = puVar5 + 2;
            uVar2 = *puVar5;
            puVar6[1] = *puVar3;
            puVar6 = puVar6 + 2;
            *puVar6 = uVar2;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
          uVar2 = 1;
        }
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
