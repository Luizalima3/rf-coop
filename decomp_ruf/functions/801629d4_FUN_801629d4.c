// ===== 801629d4 FUN_801629d4 =====

void FUN_801629d4(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  
  puVar2 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  uVar1 = DAT_8049b738;
  if (puVar2 == (undefined *)0x0) {
    iVar4 = 3;
  }
  else {
    iVar4 = *(int *)(puVar2 + 4);
  }
  *(undefined4 *)(param_1 + 0x74) = 0;
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar3 = FUN_80162b04(param_1);
    FUN_80163c18(iVar3,0,0);
    FUN_80162c70(param_1,iVar3);
  }
  if (iVar4 == *(int *)(param_1 + 0x68)) {
    if (iVar4 == 2) {
      thunk_FUN_80163174(param_1);
    }
    else {
      thunk_FUN_80163174(param_1);
      FUN_80163818(param_1,uVar1);
    }
  }
  else {
    FUN_801630d0(param_1,3);
    if (iVar4 == 2) {
      FUN_80162e44(param_1,0x66,3);
    }
    else {
      FUN_80162e44(param_1,0x65,3);
      FUN_80162e44(param_1,0x2a,3);
      FUN_80163818(param_1,uVar1);
    }
    *(int *)(param_1 + 0x68) = iVar4;
    *(undefined4 *)(param_1 + 0x6c) = param_2;
  }
  return;
}
