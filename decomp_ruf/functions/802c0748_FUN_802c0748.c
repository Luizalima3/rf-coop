// ===== 802c0748 FUN_802c0748 =====

void FUN_802c0748(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_2 == 0xff) {
    piVar4 = *(int **)(&DAT_80547460 + param_1 * 4);
    iVar2 = *piVar4;
    iVar1 = FUN_8027b068(iVar2);
    if (iVar1 != 0) {
      FUN_8027b0ac(iVar2,2,(undefined *)0x0);
      piVar3 = (int *)(iVar2 * 0x30 + -0x7fab8c60);
      FUN_80226e98((int)piVar3,iVar2);
      FUN_80226a70(piVar3);
      FUN_8022697c(piVar3,0x10624dd3,0,(DAT_800000f8 / 4000) * 1000,FUN_802c0858);
      *(undefined1 *)((int)piVar4 + 0x41) = 1;
    }
  }
  if (*(code **)(*(int *)(&DAT_80547460 + param_1 * 4) + 0x28) != (code *)0x0) {
    (**(code **)(*(int *)(&DAT_80547460 + param_1 * 4) + 0x28))(param_1,param_2);
  }
  return;
}
