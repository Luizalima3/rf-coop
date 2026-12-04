// ===== 800cbd20 FUN_800cbd20 =====

void FUN_800cbd20(undefined8 param_1,double param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,ushort *param_10,char *param_11)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  longlong local_20;
  
  FUN_8025e71c(param_9 + 0x890,0x400,param_10,param_11);
  uVar3 = (**(code **)(*(int *)(param_9 + 0x10a4) + 8))(param_9,param_9 + 0x890);
  FUN_800cd5c0(param_9,0);
  bVar2 = *(byte *)(param_9 + 0x52);
  if ((bVar2 & 1) != 0) {
    local_24 = *(undefined1 *)(param_9 + 0x2c);
    param_2 = (double)(*(float *)(param_9 + 0x60) * *(float *)(param_9 + 0x30));
    local_23 = *(undefined1 *)(param_9 + 0x2d);
    local_22 = *(undefined1 *)(param_9 + 0x2e);
    local_21 = *(undefined1 *)(param_9 + 0x2f);
    param_3 = (double)*(float *)(param_9 + 0x30);
    iVar1 = (int)(param_3 * (double)*(float *)(param_9 + 0x54));
    local_20 = (longlong)iVar1;
    FUN_800cb9a8((double)(*(float *)(param_9 + 0x5c) * *(float *)(param_9 + 0x30)),param_2,param_9,
                 uVar3,iVar1,&local_24);
  }
  if ((bVar2 & 2) != 0) {
    local_28 = *(undefined1 *)(param_9 + 0x28);
    param_2 = (double)FLOAT_80572f78;
    local_27 = *(undefined1 *)(param_9 + 0x29);
    local_26 = *(undefined1 *)(param_9 + 0x2a);
    local_25 = *(undefined1 *)(param_9 + 0x2b);
    param_3 = (double)*(float *)(param_9 + 0x30);
    iVar1 = (int)(param_3 * (double)*(float *)(param_9 + 0x58));
    local_20 = (longlong)iVar1;
    FUN_800cb9a8(param_2,param_2,param_9,uVar3,iVar1,&local_28);
  }
  uVar4 = FUN_800cd5c0(param_9,1);
  FUN_800cbe84(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar3,1,
               (undefined4 *)0x0);
  return;
}
