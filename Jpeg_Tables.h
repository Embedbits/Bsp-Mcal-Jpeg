/**
 * \author Mr.Nobody
 * \file Jpeg_Tables.h
 * \ingroup Jpeg
 * \brief Jpeg module standard tables header file.
 *
 * The standard tables of the JPEG specification used by the module. The header is private to the module.
 *
 */

#ifndef JPEG_JPEG_TABLES_H
#define JPEG_JPEG_TABLES_H

#ifdef __cplusplus
extern "C" {
#endif

/* ============================= INCLUDES =================================== */
#include "Jpeg_Types.h"                     /* Module types definitions       */
/* ============================= TYPEDEFS =================================== */

/** \brief Index of the standard quantization tables */
typedef enum
{
    JPEG_STD_QUANT_LUM = 0u, /**< Sample luminance table                  */
    JPEG_STD_QUANT_CHROM,    /**< Sample chrominance table                */
    JPEG_STD_QUANT_CNT       /**< Count of the standard tables            */
}   jpeg_StdQuant_t;

/* ========================= SYMBOLIC CONSTANTS ============================= */

/* ========================= EXPORTED MACROS ================================ */

/* ========================= EXPORTED VARIABLES ============================= */

/* ======================== EXPORTED FUNCTIONS ============================== */

jpeg_Data_t                 Jpeg_Tables_Get_ZigzagOrder  ( uint32_t zigzagIdx );
const jpeg_QuantTable_t *   Jpeg_Tables_Get_StdQuant     ( jpeg_StdQuant_t tableId );
const jpeg_HuffmanTable_t * Jpeg_Tables_Get_StdHuffman   ( jpeg_HuffmanId_t tableId );

#ifdef __cplusplus
}
#endif

#endif /* JPEG_JPEG_TABLES_H */
