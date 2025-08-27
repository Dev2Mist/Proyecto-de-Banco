#ifndef MENUCLIENTES_H_INCLUDED
#define MENUCLIENTES_H_INCLUDED
#include "Lista.h"
#include "TDA_MOVIMIENTOS.h"
#include "TDA_IMPUESTOS.h"
#include "Util.h"
#include "TDA_CLIENTE.h"
#include "TDA_CAJERO.h"
#include "TDA_CAJA.h"
#include "COLA.h"
#include "TDA_SUCURSAL.h"

void mostrarMenuClientes(PtrLista lista_clientes, SucursalPTR sucursal_operativa,PtrCola cola_turnos_c,PtrCola cola_turnos_i,PtrCola cola_prioridad_c,PtrCola cola_prioridad_i, PtrLista cliente_operativo);

ClientePTR DNI_no_encontrado(int eleccion);

void menuCuenta_cliente(PtrLista lista_clientes, ClientePTR cliente);

void operatoria_TurnoCuenta(ClientePTR cliente, PtrCola cola_turnos_c,PtrCola cola_prioridad_c);

void operatoria_TurnoImpuesto(ClientePTR cliente, PtrCola cola_turnos_i, PtrCola cola_prioridad_i);

void operatoria_Cuenta(PtrCola cola_turno, ClientePTR cliente_operativo, SucursalPTR sucursal_operativa);

void operatoria_Impuesto(PtrCola cola_turno, ClientePTR cliente_operativo, SucursalPTR sucursal_operativa);

#endif // MENUCLIENTES_H_INCLUDED
/**
printf("No hay turnos por delante de usted\n");
                    printf("¿Que operacion desea realizar?\n");
                    printf("1. Depositar efectivo\n");
                    printf("2. Retirar efectivo\n\n");
                    printf("9. Atras");

                    printf("Opcion: ");
                    scanf("%d",&eleccion_operatoria);

                    switch(eleccion_operatoria){
                    case 1:
                        system("cls");
                        titulo("OPERATORIA CAJA",true);;

                        printf("Ingrese el monto a depositar en la cuenta: \n");
                        printf("Monto:$");
                        scanf("%f",&monto_a_ingresar);

                        cliente->cuenta.saldo = cliente->cuenta.saldo + monto_a_ingresar;
                        sucursal_operativa->saldo = sucursal_operativa->saldo + monto_a_ingresar;
                        printf("El saldo del cliente con DNI %d es: %f",cliente->Dni,cliente->cuenta.saldo);
                        sucursal_operativa->ingresos += monto_a_ingresar;

                        printf("\n\n");
                    break;
                    case 2:
                        system("cls");
                        titulo("OPERATORIA CAJA",true);

                        printf("Ingrese el monto a retirar de la cuenta: \n");
                        printf("Monto:$");
                        scanf("%f",&monto_a_retirar);
                        if(monto_a_retirar > sucursal_operativa->saldo && monto_a_retirar > cliente->cuenta.saldo){
                            printf("El monto a retirar es demasiado alto");
                        }
                        else{
                            cliente->cuenta.saldo = cliente->cuenta.saldo - monto_a_retirar;
                            printf("El saldo del cliente es: %f",cliente->cuenta.saldo);
                        }
                    break;
                    case 9:
                    break;
                    default:
                    system("cls");
                    printf("La opcion ingresada no es correcta.");
                    mensajeMenuPrincipal();
                    sleep(3);
                    break;
                    }
                }

**/

/**
if(colaVacia(cola_prioridad_c)==true){
        if(cliente->prioridad==true){
            printf("Usted tiene prioridad\n");
            encolar(cola_prioridad_c,cliente);
            if(longitudCola(cola_prioridad_c)>1){
                encolar(cola_prioridad_c,cliente);
                imprimirCola(cola_prioridad_c);
            }
        }
        else{
            printf("Usted no tiene prioridad\n");
            if(colaVacia(cola_turnos_c)==true){
            printf("Usted esta primero en la cola\n");
            encolar(cola_turnos_c,cliente);
            }
            else{
                ClientePTR cliente_en_cola = (ClientePTR)getDato(cola_turnos_c->primero);
                printf("Tiene un turno delante con DNI %d",cliente_en_cola->Dni);
            }
        }
    }
    else{
        ClientePTR cliente_en_colaPrioridad = (ClientePTR)getDato(cola_prioridad_c->primero);
        printf("Tiene un turno delante con DNI %d",cliente_en_colaPrioridad->Dni);
    }
**/

