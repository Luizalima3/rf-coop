// ===== 8012c394 FUN_8012c394 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8012c394(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  int local_28 [4];
  
  iVar7 = 0;
  iVar5 = *(int *)(param_9 + 0xc);
  local_28[0] = DAT_80339fa0;
  local_28[1] = DAT_80339fa4;
  local_28[2] = _DAT_80339fa8;
  if (iVar5 == 1) {
    iVar7 = 0;
  }
  else if (iVar5 == 6) {
    iVar7 = 1;
  }
  else if (iVar5 == 7) {
    iVar7 = 2;
  }
  uVar1 = FUN_801bfa94(0x54);
  iVar8 = param_9;
  for (iVar6 = 0; iVar6 < *(int *)(param_9 + 0xc) * 10; iVar6 = iVar6 + 1) {
    puVar2 = (undefined4 *)FUN_801ed134(0x68);
    param_1 = extraout_f1;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_801ec1f4(puVar2,uVar1,0xffffffff);
    }
    *(undefined4 **)(iVar8 + 0xb8) = puVar2;
    iVar8 = iVar8 + 4;
  }
  uVar3 = FUN_801bfb7c(0x21);
  uVar1 = 0;
  piVar4 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,
                        (char *)0x0,0,iVar5,in_r7,in_r8,in_r9,in_r10);
  *(int **)(param_9 + 0x44) = piVar4;
  FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4,1,uVar1,iVar5,
               in_r7,in_r8,in_r9,in_r10);
  FUN_801f0e3c((undefined4 *)(param_9 + 0x48),*(undefined4 *)(param_9 + 0x44));
  FUN_801f100c((int *)(param_9 + 0x48),-0x7fcc600d);
  uVar9 = FUN_801f10b8(param_9 + 0x48,0);
  uVar1 = FUN_800f939c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_28[iVar7]
                       ,-0x7fed3b34,param_9,iVar5,in_r7,in_r8,in_r9,in_r10);
  *(undefined4 *)(param_9 + 0x30) = uVar1;
  return;
}
